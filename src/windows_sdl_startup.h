#pragma once

#ifdef _WIN32
#include "windows_sdl_modules.h"
#include "windows_sdl_surfaces.h"
#include "native_pe_binding.h"
#include <SDL2/SDL.h>
#include <algorithm>
#include <vector>

namespace dfcn::sdl {
namespace startup {

// The game starts SDL before loading dfhooks. Recover the arguments that
// SDL itself passes to SDL_DYNAPI_entry. Calling the original provider again
// would overwrite its live table. Only invoke the private provider, using
// separate storage until all startup objects have been transferred.
class Dispatch {
    using Entry = Sint32 (SDLCALL *)(Uint32, void *, Uint32);
    void **table_ = nullptr;
    Uint32 argument_ = 0;
    Uint32 bytes_ = 0;
    std::vector<void *> replacement_;

    static const unsigned char *relative(const unsigned char *operand) noexcept {
        int32_t displacement;
        std::memcpy(&displacement, operand, sizeof(displacement));
        return operand + sizeof(displacement) + displacement;
    }

    bool locate(HMODULE stock) noexcept {
        const auto *entry = reinterpret_cast<const unsigned char *>(
            GetProcAddress(stock, "SDL_DYNAPI_entry"));
        if (!belongs_to(entry, stock)) return false;
        const auto *implementation = *entry == 0xe9 ? relative(entry + 1) : entry;
        if (!belongs_to(implementation, stock)) return false;
        const auto *base = reinterpret_cast<const unsigned char *>(stock);
        const auto *dos = reinterpret_cast<const IMAGE_DOS_HEADER *>(base);
        const auto *nt = reinterpret_cast<const IMAGE_NT_HEADERS *>(base + dos->e_lfanew);
        const auto *section = IMAGE_FIRST_SECTION(nt);
        for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++section) {
            if (!(section->Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
            const auto *begin = base + section->VirtualAddress;
            const auto length = section->Misc.VirtualSize;
            // MinGW x64's single DynAPI initialization call sequence:
            // lea rsi,[rip+table]; mov r8d,bytes; mov rdx,rsi; mov ecx,arg; call provider
            for (size_t offset = 0; offset + 26 <= length; ++offset) {
                const auto *p = begin + offset;
                if (p[0] != 0x48 || p[1] != 0x8d || p[2] != 0x35 ||
                        p[7] != 0x41 || p[8] != 0xb8 || p[13] != 0x48 ||
                        p[14] != 0x89 || p[15] != 0xf2 || p[16] != 0xb9 || p[21] != 0xe8)
                    continue;
                const auto *target = relative(p + 22);
                if (target != entry && target != implementation) continue;
                const auto *table = relative(p + 3);
                std::memcpy(&bytes_, p + 9, sizeof(bytes_));
                std::memcpy(&argument_, p + 17, sizeof(argument_));
                MEMORY_BASIC_INFORMATION region{};
                if (!bytes_ || bytes_ % sizeof(void *) ||
                        reinterpret_cast<uintptr_t>(table) % alignof(void *) ||
                        !belongs_to(table, stock, true) ||
                        !VirtualQuery(table, &region, sizeof(region)) ||
                        bytes_ > region.RegionSize - (table - static_cast<unsigned char *>(region.BaseAddress)))
                    return false;
                table_ = reinterpret_cast<void **>(const_cast<unsigned char *>(table));
                return true;
            }
        }
        return false;
    }

public:
    bool transferred = false;

    bool prepare(HMODULE stock, HMODULE adapter) {
        if (!locate(stock)) return false;
        const size_t count = bytes_ / sizeof(void *);
        bool has_stock = false, has_adapter = false;
        for (size_t i = 0; i < count; ++i) {
            has_stock |= belongs_to(table_[i], stock);
            has_adapter |= belongs_to(table_[i], adapter);
        }
        // A launch through SDL_DYNAMIC_API or a core reload can arrive with
        // live adapter objects. Keep the existing objects and table in that case.
        if (!has_stock && !has_adapter) return false;
        if (has_adapter) {
            const auto was_init = reinterpret_cast<decltype(&SDL_WasInit)>(
                reinterpret_cast<void *>(GetProcAddress(adapter, "SDL_WasInit")));
            if (!was_init || !(was_init(SDL_INIT_VIDEO) & SDL_INIT_VIDEO)) return false;
            transferred = true;
            if (!has_stock) return true;
        }

        const auto provide = reinterpret_cast<Entry>(
            reinterpret_cast<void *>(GetProcAddress(adapter, "SDL_DYNAPI_entry")));
        replacement_.resize(count);
        // Includes narrow parameters, struct returns and variadic functions.
        // No dependency on the instructions in any individual SDL export.
        return provide && provide(argument_, replacement_.data(), bytes_) == 0 &&
            std::none_of(replacement_.begin(), replacement_.end(), [](void *p) { return !p; });
    }

    void commit(HMODULE stock) noexcept {
        for (size_t i = 0; i < replacement_.size(); ++i)
            InterlockedExchangePointer(table_ + i, replacement_[i]);
        forwarded_stock = stock;
    }
};

// DF's renderer_2d_base creates these three objects before loading dfhooks.
// This is the only point at which the tile cache is still empty.
struct Objects {
    SDL_Window *window = nullptr;
    SDL_Renderer *renderer = nullptr;
    SDL_Texture *target = nullptr;
};

struct Video {
    Objects next;
    Uint32 flags = 0;
    bool initialized = false;

    decltype(&SDL_DestroyWindow) destroy_window = nullptr;
    decltype(&SDL_DestroyRenderer) destroy_renderer = nullptr;
    decltype(&SDL_QuitSubSystem) quit = nullptr;
    decltype(&SDL_ShowWindow) show = nullptr;
    decltype(&SDL_ShowCursor) cursor = nullptr;
    decltype(&SDL_DestroyWindow) stock_destroy_window = nullptr;
    decltype(&SDL_DestroyRenderer) stock_destroy_renderer = nullptr;
    decltype(&SDL_QuitSubSystem) stock_quit = nullptr;
    decltype(&SDL_ShowCursor) stock_cursor = nullptr;
    Uint32 subsystems = 0;

    ~Video() {
        if (next.renderer) destroy_renderer(next.renderer);
        if (next.window) destroy_window(next.window);
        if (initialized) quit(subsystems);
    }

    bool prepare(const Objects &old, HMODULE stock, HMODULE adapter, HMODULE backend) {
        // Both DLLs have the same basename when the core is loaded. Bind
        // both sides explicitly until the original objects have been retired.
#define DFCN_STARTUP_SDL(module, name) reinterpret_cast<decltype(&SDL_##name)>( \
            reinterpret_cast<void *>(GetProcAddress(module, "SDL_" #name)))
        const auto get_renderer = DFCN_STARTUP_SDL(stock, GetRenderer);
        const auto get_info = DFCN_STARTUP_SDL(stock, GetRendererInfo);
        const auto query_texture = DFCN_STARTUP_SDL(stock, QueryTexture);
        const auto get_size = DFCN_STARTUP_SDL(stock, GetWindowSize);
        const auto get_position = DFCN_STARTUP_SDL(stock, GetWindowPosition);
        const auto get_logical = DFCN_STARTUP_SDL(stock, RenderGetLogicalSize);
        const auto get_flags = DFCN_STARTUP_SDL(stock, GetWindowFlags);
        const auto get_title = DFCN_STARTUP_SDL(stock, GetWindowTitle);
        const auto get_hint = DFCN_STARTUP_SDL(stock, GetHint);
        const auto was_init = DFCN_STARTUP_SDL(stock, WasInit);
        stock_destroy_window = DFCN_STARTUP_SDL(stock, DestroyWindow);
        stock_destroy_renderer = DFCN_STARTUP_SDL(stock, DestroyRenderer);
        stock_quit = DFCN_STARTUP_SDL(stock, QuitSubSystem);
        stock_cursor = DFCN_STARTUP_SDL(stock, ShowCursor);
        const auto main_ready = DFCN_STARTUP_SDL(adapter, SetMainReady);
        const auto init = DFCN_STARTUP_SDL(adapter, Init);
        const auto hint = DFCN_STARTUP_SDL(adapter, SetHint);
        const auto window = DFCN_STARTUP_SDL(adapter, CreateWindow);
        const auto renderer = DFCN_STARTUP_SDL(adapter, CreateRenderer);
        const auto texture = DFCN_STARTUP_SDL(adapter, CreateTexture);
        const auto logical = DFCN_STARTUP_SDL(adapter, RenderSetLogicalSize);
        const auto fullscreen = DFCN_STARTUP_SDL(adapter, SetWindowFullscreen);
        destroy_window = DFCN_STARTUP_SDL(adapter, DestroyWindow);
        destroy_renderer = DFCN_STARTUP_SDL(adapter, DestroyRenderer);
        quit = DFCN_STARTUP_SDL(adapter, QuitSubSystem);
        show = DFCN_STARTUP_SDL(adapter, ShowWindow);
        cursor = DFCN_STARTUP_SDL(adapter, ShowCursor);
#undef DFCN_STARTUP_SDL
        using Register = bool (SDLCALL *)(const char *, Uint32, void *);
        using Unregister = void (SDLCALL *)();
        const auto register_class = reinterpret_cast<Register>(
            reinterpret_cast<void *>(GetProcAddress(backend, "SDL_RegisterApp")));
        const auto unregister_class = reinterpret_cast<Unregister>(
            reinterpret_cast<void *>(GetProcAddress(backend, "SDL_UnregisterApp")));
        if (!get_renderer || !get_info || !query_texture || !get_size || !get_position ||
                !get_logical || !get_flags || !get_title || !get_hint || !was_init ||
                !stock_destroy_window || !stock_destroy_renderer || !stock_quit || !stock_cursor ||
                !main_ready || !init || !hint || !window || !renderer || !texture || !logical ||
                !fullscreen || !destroy_window || !destroy_renderer || !quit || !show || !cursor ||
                !register_class || !unregister_class) return false;

        if (!old.window || !old.renderer || !old.target ||
                get_renderer(old.window) != old.renderer) return false;
        int w, h, x, y, tw, th, access, lw, lh;
        Uint32 format;
        SDL_RendererInfo info{};
        if (get_info(old.renderer, &info) ||
                query_texture(old.target, &format, &access, &tw, &th)) return false;
        get_size(old.window, &w, &h);
        get_position(old.window, &x, &y);
        get_logical(old.renderer, &lw, &lh);
        flags = get_flags(old.window);
        subsystems = was_init(0) & (SDL_INIT_TIMER | SDL_INIT_VIDEO | SDL_INIT_EVENTS);
        main_ready();
        for (auto *key : {"SDL_RENDER_DRIVER", "SDL_RENDER_SCALE_QUALITY", "SDL_RENDER_BATCHING",
                          "SDL_RENDER_VSYNC", "SDL_MOUSE_RELATIVE_SCALING", "SDL_RENDER_LOGICAL_SIZE_MODE"}) {
            if (const auto *value = get_hint(key)) hint(key, value);
        }
        // SDL2 owns its Win32 class until the old renderer is retired.
        if (!register_class("DFCN_SDL3", CS_BYTEALIGNCLIENT | CS_OWNDC, nullptr)) return false;
        initialized = init(subsystems) == 0;
        unregister_class(); // The SDL3 video device retains its own registration.
        if (!initialized) return false;
        constexpr Uint32 preserved = SDL_WINDOW_RESIZABLE | SDL_WINDOW_BORDERLESS |
            SDL_WINDOW_ALLOW_HIGHDPI | SDL_WINDOW_ALWAYS_ON_TOP;
        next.window = window(get_title(old.window), x, y, w, h,
            SDL_WINDOW_HIDDEN | (flags & preserved));
        if (!next.window) return false;
        next.renderer = renderer(next.window, -1, info.flags &
            (SDL_RENDERER_SOFTWARE | SDL_RENDERER_TARGETTEXTURE | SDL_RENDERER_PRESENTVSYNC));
        if (!next.renderer) return false;
        next.target = texture(next.renderer, format, access, tw, th);
        if (!next.target || logical(next.renderer, lw, lh) != 0) return false;
        return !(flags & SDL_WINDOW_FULLSCREEN) ||
            fullscreen(next.window, flags & SDL_WINDOW_FULLSCREEN_DESKTOP) == 0;
    }

    void commit(void *fields, const Objects &old) noexcept {
        const int visible = stock_cursor(SDL_QUERY);
        std::memcpy(fields, &next, sizeof(next));
        stock_destroy_renderer(old.renderer); // Includes its target texture.
        stock_destroy_window(old.window);
        // The simulation thread was created by the original SDL. Do not
        // globally shut down its thread or timer services here.
        stock_quit(SDL_INIT_VIDEO);
        if (!(flags & SDL_WINDOW_HIDDEN)) show(next.window);
        if (visible >= 0) cursor(visible);
        next = {};
        initialized = false;
    }
};

} // namespace startup

inline bool activate() noexcept try {
    const auto stock = original(), adapter = compat(), sdl3 = backend();
    if (!stock || !adapter || !sdl3 || stock == adapter) return false;
    startup::Dispatch dispatch;
    if (!dispatch.prepare(stock, adapter)) return false;
    if (dispatch.transferred) {
        dispatch.commit(stock);
        return true;
    }
    const auto enabler = native_pe_address(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)),
                                           0x02390290);
    if (!enabler) return false;
    uintptr_t object = 0;
    std::memcpy(&object, reinterpret_cast<const void *>(enabler + 0x38), sizeof(object));
    if (!object) return false;
    auto *fields = reinterpret_cast<void *>(object + 0x100);
    startup::Objects old;
    std::memcpy(&old, fields, sizeof(old));
    startup::Video video;
    SurfaceMigration images;
    if (!video.prepare(old, stock, adapter, sdl3) ||
            !images.prepare(enabler, stock, adapter)) return false;

    // Publish only once all allocations have succeeded. Old objects must
    // be released through their original library before switching dispatch.
    images.commit();
    video.commit(fields, old);
    dispatch.commit(stock);
    return true;
} catch (...) {
    return false;
}
} // namespace dfcn::sdl
#endif
