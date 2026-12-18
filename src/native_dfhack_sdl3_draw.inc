// sdl2-compat resolves its SDL3 calls once with GetProcAddress. Borrow those
// writable pointers only during a DFHack render-thread batch. The game's
// normal tile copies never pass through a second callback or a trampoline.
static bool native_sdl3_withhold_plugin_copy(SDL_Renderer *renderer) noexcept {
    return NativeDfhackLayerGpuScope::withhold_unknown_drawing(renderer);
}

namespace native_dfhack_sdl3 {
static std::atomic_bool attached{false};
enum Call : size_t { SetTarget, Texture, Rotated, GeometryRaw, Count };
struct Binding {
    const char *name;
    void *wrapper;
    void *original = nullptr;
    void **slot = nullptr;
    bool owned = false;
};
using Bindings = std::array<Binding, Count>;

// These are the backend signatures after compat has converted coordinates
// and vertex colors. Renderer and texture handles already belong to SDL3.
enum class FlipMode : int;
struct FloatColor;
static bool SDLCALL set_target(SDL_Renderer *, SDL_Texture *);
template<Call Index, typename... Args>
static bool SDLCALL draw(SDL_Renderer *, SDL_Texture *, Args...);

// RenderCopy and RenderCopyF share one slot, as do their rotated forms.
// Both SDL2 geometry APIs reach RenderGeometryRaw with floating-point colors.
static Bindings bindings{{
    {"SDL_SetRenderTarget", reinterpret_cast<void *>(&set_target)},
    {"SDL_RenderTexture", reinterpret_cast<void *>(&draw<Texture,
        const SDL_FRect *, const SDL_FRect *>)},
    {"SDL_RenderTextureRotated", reinterpret_cast<void *>(&draw<Rotated,
        const SDL_FRect *, const SDL_FRect *, double, const SDL_FPoint *, FlipMode>)},
    {"SDL_RenderGeometryRaw", reinterpret_cast<void *>(&draw<GeometryRaw,
        const float *, int, const FloatColor *, int, const float *, int, int,
        const void *, int, int>)}
}};

static bool SDLCALL set_target(SDL_Renderer *renderer, SDL_Texture *target) {
    NativeInputCallbackScope callback;
    const auto original = reinterpret_cast<decltype(&set_target)>(bindings[SetTarget].original);
    target = NativeDfhackLayerGpuScope::redirect_target(renderer, target);
    return callback.call_native([&] { return original(renderer, target); });
}

template<Call Index, typename... Args>
static bool SDLCALL draw(SDL_Renderer *renderer, SDL_Texture *texture, Args... args) {
    if constexpr (Index == Texture || Index == Rotated) {
        const auto empty = [](const SDL_FRect *src, const SDL_FRect *dst, auto...) {
            return dfcn_sdl3_draw::empty_copy(src, dst);
        };
        if (empty(args...)) return true;
    }
    NativeInputCallbackScope callback;
    if (NativeDfhackLayerGpuScope::withhold_unknown_drawing(renderer)) return true;
    using Function = bool (SDLCALL *)(SDL_Renderer *, SDL_Texture *, Args...);
    const auto original = reinterpret_cast<Function>(bindings[Index].original);
    return callback.call_native([&] { return original(renderer, texture, args...); });
}

static bool resolve(HMODULE compat, HMODULE backend) noexcept {
    if (!compat || !backend) return false;
    // No assumptions about compiler-generated export stubs, ordering or
    // spacing of static variables. Require a unique exact match in the
    // compatibility module's own writable, non-executable image data.
    auto found = bindings;
    for (auto &entry : found) {
        entry.original = reinterpret_cast<void *>(GetProcAddress(backend, entry.name));
        if (!entry.original) return false;
    }
    std::array<void *, 512> words;
    auto address = reinterpret_cast<uintptr_t>(compat);
    MEMORY_BASIC_INFORMATION region{};
    while (VirtualQuery(reinterpret_cast<const void *>(address), &region, sizeof(region)) &&
            region.AllocationBase == compat) {
        if (!region.RegionSize || region.RegionSize > UINTPTR_MAX - address) return false;
        const auto end = address + region.RegionSize;
        if (region.State == MEM_COMMIT && region.Type == MEM_IMAGE &&
                (region.Protect == PAGE_READWRITE || region.Protect == PAGE_WRITECOPY)) {
            for (auto block = address; block < end;) {
                const size_t bytes = std::min<size_t>(sizeof(words), end - block);
                if (!native_history_copy_bytes(block, words.data(), bytes)) return false;
                for (size_t index = 0; index < bytes / sizeof(void *); ++index) {
                    for (auto &entry : found) {
                        if (words[index] != entry.original) continue;
                        const auto field = block + index * sizeof(void *);
                        if (entry.slot || field % std::atomic_ref<void *>::required_alignment)
                            return false;
                        entry.slot = reinterpret_cast<void **>(field);
                    }
                }
                block += bytes;
            }
        }
        address = end;
    }
    for (const auto &entry : found) if (!entry.slot) return false;
    bindings = found;
    return true;
}

static void leave() noexcept {
    // Restore only slots we acquired. If a third party has chained one of
    // our callbacks, retain the core and retry during normal retirement.
    bool live = false;
    for (auto it = bindings.rbegin(); it != bindings.rend(); ++it) {
        if (!it->owned) continue;
        auto expected = it->wrapper;
        if (std::atomic_ref<void *>(*it->slot).compare_exchange_strong(
                expected, it->original, std::memory_order_acq_rel) || expected == it->original) {
            it->owned = false;
        } else {
            live = true;
            report_native_patch_error("ERROR", it->name, "SDL3 dispatch ownership changed");
        }
    }
    attached.store(live, std::memory_order_release);
}

static bool enter() noexcept {
    if (!g_native_dfhack_gpu_draw_exports_covered.load(std::memory_order_acquire) ||
            attached.exchange(true, std::memory_order_acq_rel)) return false;
    for (auto &entry : bindings) {
        auto expected = entry.original;
        if (!std::atomic_ref<void *>(*entry.slot).compare_exchange_strong(
                expected, entry.wrapper, std::memory_order_acq_rel)) {
            leave();
            report_native_patch_error("ERROR", entry.name, "SDL3 dispatch slot changed");
            return false;
        }
        entry.owned = true;
    }
    return true;
}
} // namespace native_dfhack_sdl3

static bool native_dfhack_gpu_target_hook_active() noexcept {
    return native_dfhack_sdl3::attached.load(std::memory_order_acquire);
}

static bool install_native_dfhack_gpu_target_hook() {
    if (g_native_dfhack_gpu_draw_exports_covered.load(std::memory_order_acquire)) return true;
    const auto compat = dfcn::sdl::compat();
    const auto backend = dfcn::sdl::backend();
    if (!compat || !backend) return false;
    // The resident loader owns both modules. Bind once, including on a failed
    // lookup, so repeated Present calls never scan the image again.
    static const bool ready = [=] {
        if (native_dfhack_sdl3::resolve(compat, backend)) return true;
        report_native_patch_error("ERROR", "DFHack private SDL render target",
            "cannot identify sdl2-compat rendering slots for SDL3");
        return false;
    }();
    if (!ready) return false;
    native_dfhack_bind_render_callbacks_probe();
    g_native_dfhack_gpu_draw_coverage_generation.fetch_add(1, std::memory_order_acq_rel);
    g_native_dfhack_gpu_draw_exports_covered.store(true, std::memory_order_release);
    return true;
}

static void uninstall_native_dfhack_gpu_target_hook() {
    g_native_dfhack_gpu_draw_coverage_generation.fetch_add(1, std::memory_order_acq_rel);
    g_native_dfhack_gpu_draw_exports_covered.store(false, std::memory_order_release);
    g_native_dfhack_render_callback_queue.store(0, std::memory_order_release);
    if (native_dfhack_gpu_target_hook_active() && native_callbacks_idle())
        native_dfhack_sdl3::leave();
}
