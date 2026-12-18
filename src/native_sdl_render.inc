// sdl2-compat owns the game's ABI, including surfaces and event conversion.
// Its SDL_Renderer / SDL_Texture handles are the actual SDL3 objects. Resolve
// the native entry points once without importing two sets of SDL declarations.
#ifdef _WIN32
// Use the game's native RGBA byte layout for SDL3 render targets. On
// Windows RGBA8888 would require a second, backend-native D3D11 texture.
static constexpr auto kNativeLayerPixelFormat = SDL_PIXELFORMAT_RGBA32;

template<typename Fn>
static bool bind_sdl3_function(HMODULE module, Fn &slot, const char *name) noexcept {
    slot = reinterpret_cast<Fn>(reinterpret_cast<void *>(GetProcAddress(module, name)));
    return slot != nullptr;
}

struct NativeSdl3Render {
    enum class Presentation : int { Disabled, Stretch, Letterbox, Overscan, IntegerScale };
    bool (SDLCALL *render_texture)(SDL_Renderer *, SDL_Texture *, const SDL_FRect *,
                                  const SDL_FRect *) = nullptr;
    bool (SDLCALL *present)(SDL_Renderer *) = nullptr;
    Uint32 (SDLCALL *mouse_state)(float *, float *) = nullptr;
    bool (SDLCALL *set_target)(SDL_Renderer *, SDL_Texture *) = nullptr;
    bool (SDLCALL *get_presentation)(SDL_Renderer *, int *, int *, Presentation *) = nullptr;
    bool (SDLCALL *set_presentation)(SDL_Renderer *, int, int, Presentation) = nullptr;
    bool (SDLCALL *get_scale)(SDL_Renderer *, float *, float *) = nullptr;
    bool (SDLCALL *set_scale)(SDL_Renderer *, float, float) = nullptr;
    bool (SDLCALL *viewport_set)(SDL_Renderer *) = nullptr;
    bool (SDLCALL *get_viewport)(SDL_Renderer *, SDL_Rect *) = nullptr;
    bool (SDLCALL *set_viewport)(SDL_Renderer *, const SDL_Rect *) = nullptr;
    bool (SDLCALL *set_clip)(SDL_Renderer *, const SDL_Rect *) = nullptr;

    bool bind() noexcept {
        const auto module = dfcn::sdl::backend();
        if (!module) return false;
        const auto resolve = [module](auto &slot, const char *name) {
            return bind_sdl3_function(module, slot, name);
        };
        return resolve(render_texture, "SDL_RenderTexture") &&
            resolve(present, "SDL_RenderPresent") &&
            resolve(mouse_state, "SDL_GetMouseState") &&
            resolve(set_target, "SDL_SetRenderTarget") &&
            resolve(get_presentation, "SDL_GetRenderLogicalPresentation") &&
            resolve(set_presentation, "SDL_SetRenderLogicalPresentation") &&
            resolve(get_scale, "SDL_GetRenderScale") && resolve(set_scale, "SDL_SetRenderScale") &&
            resolve(viewport_set, "SDL_RenderViewportSet") &&
            resolve(get_viewport, "SDL_GetRenderViewport") && resolve(set_viewport, "SDL_SetRenderViewport") &&
            resolve(set_clip, "SDL_SetRenderClipRect");
    }
};
static NativeSdl3Render sdl3_render;
#include "native_sdl3_draw_api.inc"

static bool native_sdl3_withhold_plugin_copy(SDL_Renderer *renderer) noexcept;

static int native_sdl3_copy(SDL_Renderer *renderer, SDL_Texture *texture,
        const SDL_Rect *source, const SDL_Rect *destination) {
    if (g_drawing_overlay && native_sdl3_withhold_plugin_copy(renderer)) return 0;
    return dfcn_sdl3_draw::copy(renderer, texture, source, destination);
}

static void native_sdl3_present(SDL_Renderer *renderer) {
    (void)sdl3_render.present(renderer);
}

static Uint32 native_sdl3_mouse_state(int *x, int *y) {
    float fx = 0, fy = 0;
    const Uint32 buttons = sdl3_render.mouse_state(&fx, &fy);
    if (x) *x = static_cast<int>(fx);
    if (y) *y = static_cast<int>(fy);
    return buttons;
}

// SDL3 stores a view per target. Save the raw scale and viewport separately
// from the logical presentation. The SDL2 getters combine those transforms,
// so replaying their values would apply letterboxing and scaling twice.
struct NativeSdl3LayerState {
    using Presentation = NativeSdl3Render::Presentation;
    SDL_Renderer *renderer;
    SDL_Texture *target;
    SDL_Rect viewport{}, clip{};
    float scale_x = 1, scale_y = 1;
    int logical_width = 0, logical_height = 0;
    Presentation presentation = Presentation::Disabled;
    SDL_BlendMode blend = SDL_BLENDMODE_NONE;
    Uint8 r = 0, g = 0, b = 0, a = 255;
    bool custom_viewport, clipped, restored = false;

    explicit NativeSdl3LayerState(SDL_Renderer *value) noexcept
        : renderer(value), target(SDL_GetRenderTarget(value)),
          custom_viewport(sdl3_render.viewport_set(value)),
          clipped(SDL_RenderIsClipEnabled(value) == SDL_TRUE) {
        if (custom_viewport) sdl3_render.get_viewport(renderer, &viewport);
        if (clipped) SDL_RenderGetClipRect(renderer, &clip);
        sdl3_render.get_scale(renderer, &scale_x, &scale_y);
        sdl3_render.get_presentation(renderer, &logical_width, &logical_height, &presentation);
        SDL_GetRenderDrawBlendMode(renderer, &blend);
        SDL_GetRenderDrawColor(renderer, &r, &g, &b, &a);
    }
    NativeSdl3LayerState(const NativeSdl3LayerState &) = delete;
    NativeSdl3LayerState &operator=(const NativeSdl3LayerState &) = delete;
    bool bind_view(SDL_Texture *texture, int width, int height, Presentation mode) noexcept {
        if (width <= 0 || height <= 0) return false;
        restored = false;
        return sdl3_render.set_target(renderer, texture) &&
            sdl3_render.set_presentation(renderer, width, height, mode) &&
            sdl3_render.set_scale(renderer, 1.0f, 1.0f) &&
            sdl3_render.set_viewport(renderer, nullptr) && sdl3_render.set_clip(renderer, nullptr);
    }
    bool bind(SDL_Texture *texture, int width, int height) noexcept {
        // Target pixels and logical units match. Disabling presentation
        // would make logical-size queries inside the pass return (0, 0).
        return bind_view(texture, width, height, Presentation::Stretch);
    }
    bool bind_composite(int width, int height) noexcept {
        return bind_view(target, width, height, presentation == Presentation::Disabled
            ? Presentation::Letterbox : presentation);
    }
    void restore() noexcept {
        if (restored || !sdl3_render.set_target(renderer, target)) return;
        sdl3_render.set_presentation(renderer, logical_width, logical_height, presentation);
        sdl3_render.set_scale(renderer, scale_x, scale_y);
        sdl3_render.set_viewport(renderer, custom_viewport ? &viewport : nullptr);
        sdl3_render.set_clip(renderer, clipped ? &clip : nullptr);
        SDL_SetRenderDrawBlendMode(renderer, blend);
        SDL_SetRenderDrawColor(renderer, r, g, b, a);
        restored = true;
    }
    ~NativeSdl3LayerState() noexcept { restore(); }
};
#endif

static bool native_render_output_size(SDL_Renderer *renderer, int &width, int &height) noexcept {
    // GetRenderOutputSize describes the window even when drawing to a texture.
    if (auto *target = SDL_GetRenderTarget(renderer)) {
        return SDL_QueryTexture(target, nullptr, nullptr, &width, &height) == 0 &&
            width > 0 && height > 0;
    }
    return SDL_GetRendererOutputSize(renderer, &width, &height) == 0 && width > 0 && height > 0;
}

// Preserve SDL3's automatic full viewport as such across resizes. An explicit
// viewport with today's dimensions would freeze it at the old window size.
struct NativeFullViewport {
    SDL_Renderer *renderer;
    SDL_Rect saved{};
    bool custom = true;
    explicit NativeFullViewport(SDL_Renderer *value, int width, int height) noexcept
        : renderer(value) {
#ifdef _WIN32
        (void)width;
        (void)height;
        custom = sdl3_render.viewport_set(renderer);
        if (custom) sdl3_render.get_viewport(renderer, &saved);
        sdl3_render.set_viewport(renderer, nullptr);
#else
        SDL_RenderGetViewport(renderer, &saved);
        const SDL_Rect full{0, 0, width, height};
        SDL_RenderSetViewport(renderer, &full);
#endif
    }
    void restore() noexcept {
        if (!renderer) return;
#ifdef _WIN32
        sdl3_render.set_viewport(renderer, custom ? &saved : nullptr);
#else
        SDL_RenderSetViewport(renderer, &saved);
#endif
        renderer = nullptr;
    }
    ~NativeFullViewport() { restore(); }
};

#ifdef _WIN32
using NativeUiLayerSdlState = NativeSdl3LayerState;
#else
static constexpr auto kNativeLayerPixelFormat = SDL_PIXELFORMAT_RGBA8888;

struct NativeUiLayerSdlState {
    SDL_Renderer *renderer;
    SDL_Texture *target;
    SDL_Rect viewport{}, clip{};
    float scale_x = 1.0f, scale_y = 1.0f;
    int logical_width = 0, logical_height = 0;
    SDL_bool integer_scale = SDL_FALSE;
    SDL_BlendMode blend = SDL_BLENDMODE_NONE;
    Uint8 r = 0, g = 0, b = 0, a = 255;
    bool clipped = false, restored = false;

    explicit NativeUiLayerSdlState(SDL_Renderer *current) noexcept
        : renderer(current), target(SDL_GetRenderTarget(current)) {
        SDL_RenderGetViewport(renderer, &viewport);
        SDL_RenderGetScale(renderer, &scale_x, &scale_y);
        SDL_RenderGetLogicalSize(renderer, &logical_width, &logical_height);
        integer_scale = SDL_RenderGetIntegerScale(renderer);
        clipped = SDL_RenderIsClipEnabled(renderer) == SDL_TRUE;
        SDL_RenderGetClipRect(renderer, &clip);
        SDL_GetRenderDrawBlendMode(renderer, &blend);
        SDL_GetRenderDrawColor(renderer, &r, &g, &b, &a);
    }
    bool bind(SDL_Texture *foreign, int width, int height) noexcept {
        if (SDL_SetRenderTarget(renderer, foreign) != 0) return false;
        restored = false;
        const SDL_Rect full{0, 0, width, height};
        return SDL_RenderSetLogicalSize(renderer, 0, 0) == 0 &&
            SDL_RenderSetIntegerScale(renderer, SDL_FALSE) == 0 &&
            SDL_RenderSetViewport(renderer, &full) == 0 &&
            SDL_RenderSetScale(renderer, 1.0f, 1.0f) == 0 &&
            SDL_RenderSetClipRect(renderer, nullptr) == 0;
    }
    bool bind_composite(int width, int height) noexcept {
        if (width <= 0 || height <= 0) return false;
        restored = false;
        // Rebuild the full logical-screen transform for the entry target.
        // SDL handles window letterboxing and texture target dimensions;
        // a native widget's retained viewport/clip cannot trim this layer.
        return SDL_SetRenderTarget(renderer, target) == 0 &&
            SDL_RenderSetIntegerScale(renderer, integer_scale) == 0 &&
            SDL_RenderSetLogicalSize(renderer, width, height) == 0 &&
            SDL_RenderSetClipRect(renderer, nullptr) == 0;
    }
    void restore() noexcept {
        if (restored) return;
        if (SDL_SetRenderTarget(renderer, target) != 0) return;
        SDL_RenderSetLogicalSize(renderer, logical_width, logical_height);
        SDL_RenderSetIntegerScale(renderer, integer_scale);
        SDL_RenderSetScale(renderer, scale_x, scale_y);
        SDL_RenderSetViewport(renderer, &viewport);
        SDL_RenderSetClipRect(renderer, clipped ? &clip : nullptr);
        SDL_SetRenderDrawBlendMode(renderer, blend);
        SDL_SetRenderDrawColor(renderer, r, g, b, a);
        restored = true;
    }
    ~NativeUiLayerSdlState() noexcept { restore(); }
};
#endif
