// Windows executable imports use SDL2 argument layouts. SDL3 owns the
// windows, renderers and display modes. The event bridge still consumes
// window resize expectations and the renderer's mouse scaling properties.
namespace native_sdl3_video {
struct DisplayMode {
    Uint32 display_id, format;
    int w, h;
    float pixel_density, refresh_rate;
    int refresh_rate_numerator, refresh_rate_denominator;
    void *internal;
};

#define DFCN_VIDEO_EXPORTS(X) \
    X(release, void, free, (void *)) \
    X(displays, Uint32 *, GetDisplays, (int *)) \
    X(bounds, bool, GetDisplayBounds, (Uint32, SDL_Rect *)) \
    X(modes, DisplayMode **, GetFullscreenDisplayModes, (Uint32, int *)) \
    X(desktop, const DisplayMode *, GetDesktopDisplayMode, (Uint32)) \
    X(closest, bool, GetClosestFullscreenDisplayMode, (Uint32, int, int, float, bool, DisplayMode *)) \
    X(create_properties, Uint32, CreateProperties, ()) \
    X(destroy_properties, void, DestroyProperties, (Uint32)) \
    X(clear_property, bool, ClearProperty, (Uint32, const char *)) \
    X(set_string, bool, SetStringProperty, (Uint32, const char *, const char *)) \
    X(set_number, bool, SetNumberProperty, (Uint32, const char *, Sint64)) \
    X(set_bool, bool, SetBooleanProperty, (Uint32, const char *, bool)) \
    X(get_bool, bool, GetBooleanProperty, (Uint32, const char *, bool)) \
    X(set_pointer, bool, SetPointerProperty, (Uint32, const char *, void *)) \
    X(get_pointer, void *, GetPointerProperty, (Uint32, const char *, void *)) \
    X(hint, const char *, GetHint, (const char *)) \
    X(hint_bool, bool, GetHintBoolean, (const char *, bool)) \
    X(set_hint, bool, SetHint, (const char *, const char *)) \
    X(was_init, Uint32, WasInit, (Uint32)) \
    X(window, SDL_Window *, CreateWindowWithProperties, (Uint32)) \
    X(popup, SDL_Window *, CreatePopupWindow, (SDL_Window *, int, int, int, int, Uint64)) \
    X(mouse_focus, SDL_Window *, GetMouseFocus, ()) \
    X(keyboard_focus, SDL_Window *, GetKeyboardFocus, ()) \
    X(window_properties, Uint32, GetWindowProperties, (SDL_Window *)) \
    X(window_flags, Uint64, GetWindowFlags, (SDL_Window *)) \
    X(window_display, Uint32, GetDisplayForWindow, (SDL_Window *)) \
    X(get_size, bool, GetWindowSize, (SDL_Window *, int *, int *)) \
    X(set_size, bool, SetWindowSize, (SDL_Window *, int, int)) \
    X(get_mode, const DisplayMode *, GetWindowFullscreenMode, (SDL_Window *)) \
    X(set_mode, bool, SetWindowFullscreenMode, (SDL_Window *, const DisplayMode *)) \
    X(fullscreen, bool, SetWindowFullscreen, (SDL_Window *, bool)) \
    X(show_window, bool, ShowWindow, (SDL_Window *)) \
    X(event_enabled, bool, EventEnabled, (Uint32)) \
    X(start_input, bool, StartTextInputWithProperties, (SDL_Window *, Uint32)) \
    X(cursor_visible, bool, CursorVisible, ()) \
    X(show_cursor, bool, ShowCursor, ()) \
    X(hide_cursor, bool, HideCursor, ()) \
    X(joysticks, Uint32 *, GetJoysticks, (int *)) \
    X(message, bool, ShowSimpleMessageBox, (Uint32, const char *, const char *, SDL_Window *)) \
    X(driver_count, int, GetNumRenderDrivers, ()) \
    X(driver, const char *, GetRenderDriver, (int)) \
    X(renderer, SDL_Renderer *, CreateRenderer, (SDL_Window *, const char *)) \
    X(vsync, bool, SetRenderVSync, (SDL_Renderer *, int)) \
    X(flush, bool, FlushRenderer, (SDL_Renderer *))

struct VideoApi {
#define DFCN_DECLARE_VIDEO(member, type, name, parameters) type (SDLCALL *member) parameters = nullptr;
    DFCN_VIDEO_EXPORTS(DFCN_DECLARE_VIDEO)
#undef DFCN_DECLARE_VIDEO
};
static VideoApi api;
static bool bind(HMODULE sdl3) noexcept {
    if (!sdl3) return false;
    VideoApi resolved;
#define DFCN_RESOLVE_VIDEO(member, type, name, parameters) \
    if (!bind_sdl3_function(sdl3, resolved.member, "SDL_" #name)) return false;
    DFCN_VIDEO_EXPORTS(DFCN_RESOLVE_VIDEO)
#undef DFCN_RESOLVE_VIDEO
    api = resolved;
    return true;
}
#undef DFCN_VIDEO_EXPORTS

static Uint32 display_id(int index) noexcept {
    int count = 0;
    auto *ids = api.displays(&count);
    const Uint32 id = ids && index >= 0 && index < count ? ids[index] : 0;
    api.release(ids);
    return id;
}
static int window_position(int pos) noexcept {
    if (!SDL_WINDOWPOS_ISCENTERED(pos) && !SDL_WINDOWPOS_ISUNDEFINED(pos)) return pos;
    return static_cast<int>((pos & 0xffff0000u) | (display_id(pos & 0xffff) & 0xffffu));
}
static int SDLCALL get_display_bounds(int index, SDL_Rect *rect) noexcept {
    const auto id = display_id(index);
    return id && api.bounds(id, rect) ? 0 : -1;
}
static int copy_mode(const DisplayMode *source, SDL_DisplayMode *out) noexcept {
    if (!source) return -1;
    if (out) {
        out->w = source->w;
        out->h = source->h;
        out->format = source->format ? source->format : Uint32(SDL_PIXELFORMAT_XRGB8888);
        out->refresh_rate = static_cast<int>(std::lround(source->refresh_rate));
        if (!out->refresh_rate) out->refresh_rate = 60;
        out->driverdata = source->internal;
    }
    return 0;
}
static int SDLCALL get_desktop_display_mode(int index, SDL_DisplayMode *out) noexcept {
    const auto id = display_id(index);
    return id ? copy_mode(api.desktop(id), out) : -1;
}
static int SDLCALL get_num_display_modes(int index) noexcept {
    const auto id = display_id(index);
    int count = 0;
    auto **modes = id ? api.modes(id, &count) : nullptr;
    if (!modes) return -1;
    api.release(modes);
    // A desktop-only display still presents one usable mode to the game.
    return count ? count : (api.desktop(id) ? 1 : -1);
}
static int SDLCALL get_display_mode(int index, int which, SDL_DisplayMode *out) noexcept {
    const auto id = display_id(index);
    if (!id || which < 0) return -1;
    int count = 0;
    auto **modes = api.modes(id, &count);
    if (!modes) return -1;
    const auto *mode = which < count ? modes[which] :
        (count == 0 && which == 0 ? api.desktop(id) : nullptr);
    const int result = copy_mode(mode, out);
    api.release(modes);
    return result;
}

constexpr const char *resize_w = "sdl2-compat.window.fullscreen_resize_w";
constexpr const char *resize_h = "sdl2-compat.window.fullscreen_resize_h";
static bool apply_fullscreen_mode(SDL_Window *window) noexcept {
    const auto current = api.window_display(window);
    const auto props = api.window_properties(window);
    const auto number = dfcn_sdl3_draw::api.get_number;
    const auto id = static_cast<Uint32>(number(props,
        "sdl2-compat.window.preferred_fullscreen_display", current));
    const auto *requested = static_cast<const SDL_DisplayMode *>(
        api.get_pointer(props, "sdl2-compat.window.fullscreen-mode", nullptr));
    int w = 0, h = 0;
    float hz = 0;
    if (requested) {
        w = requested->w;
        h = requested->h;
        hz = float(requested->refresh_rate);
    } else {
        int count = 0;
        api.release(api.modes(id, &count));
        if (!count) return api.set_mode(window, nullptr);
        if (!api.get_size(window, &w, &h)) return false;
        w = static_cast<int>(number(props, resize_w, w));
        h = static_cast<int>(number(props, resize_h, h));
    }
    DisplayMode mode{};
    if (api.closest(id, w, h, hz, false, &mode) && api.set_mode(window, &mode)) return true;
    const auto *desktop = requested ? api.desktop(id) : nullptr;
    return desktop && desktop->w == w && desktop->h == h && api.set_mode(window, nullptr);
}
static void SDLCALL get_window_size(SDL_Window *window, int *w, int *h) noexcept {
    api.get_size(window, w, h);
}
static void SDLCALL set_window_size(SDL_Window *window, int w, int h) noexcept {
    const auto props = api.window_properties(window);
    if (api.window_flags(window) & SDL_WINDOW_FULLSCREEN) {
        api.set_number(props, resize_w, w);
        api.set_number(props, resize_h, h);
        if (api.get_mode(window)) apply_fullscreen_mode(window);
    } else {
        api.set_number(props, "sdl2-compat.window.expected_width", w);
        api.set_number(props, "sdl2-compat.window.expected_height", h);
        api.set_size(window, w, h);
    }
}
static int SDLCALL set_window_fullscreen(SDL_Window *window, Uint32 flags) noexcept {
    const bool was_fullscreen = (api.window_flags(window) & SDL_WINDOW_FULLSCREEN) != 0;
    flags &= SDL_WINDOW_FULLSCREEN_DESKTOP;
    const bool desktop = flags == SDL_WINDOW_FULLSCREEN_DESKTOP;
    const bool exclusive = flags == SDL_WINDOW_FULLSCREEN;
    if (desktop && !api.set_mode(window, nullptr)) return -1;
    if (exclusive && !apply_fullscreen_mode(window)) return -1;
    if (!api.fullscreen(window, desktop || exclusive)) return -1;
    if (was_fullscreen && !desktop && !exclusive) {
        const auto props = api.window_properties(window);
        const auto number = dfcn_sdl3_draw::api.get_number;
        const int w = static_cast<int>(number(props, resize_w, 0));
        const int h = static_cast<int>(number(props, resize_h, 0));
        if (w && h) set_window_size(window, w, h);
        api.clear_property(props, resize_w);
        api.clear_property(props, resize_h);
    }
    return 0;
}

static void inherit_text_input(SDL_Window *window) noexcept {
    if (!api.event_enabled(SDL_TEXTINPUT)) return;
    const auto props = api.create_properties();
    api.set_number(props, "SDL.textinput.type", 0); // text
    api.set_number(props, "SDL.textinput.capitalization", 0); // none
    api.set_bool(props, "SDL.textinput.autocorrect", false);
    const bool implicit = !api.hint("SDL_ENABLE_SCREEN_KEYBOARD");
    if (implicit) api.set_hint("SDL_ENABLE_SCREEN_KEYBOARD", "0");
    api.start_input(window, props);
    if (implicit) api.set_hint("SDL_ENABLE_SCREEN_KEYBOARD", nullptr);
    api.destroy_properties(props);
}
static SDL_Window *SDLCALL create_window(const char *title, int x, int y, int w, int h,
        Uint32 flags) noexcept {
    // Implicit video initialization also installs the game's event converter.
    if (!api.was_init(SDL_INIT_VIDEO) && SDL_Init(SDL_INIT_VIDEO) != 0) return nullptr;
    const bool exclusive = (flags & SDL_WINDOW_FULLSCREEN_DESKTOP) == SDL_WINDOW_FULLSCREEN;
    const bool show = exclusive && !(flags & SDL_WINDOW_HIDDEN);
    constexpr Uint32 always_on_top = 0x00010000u; // SDL3 moved this flag
    const Uint32 requested = flags;
    flags &= ~(SDL_WINDOW_SHOWN | SDL_WINDOW_FULLSCREEN_DESKTOP |
        SDL_WINDOW_SKIP_TASKBAR | SDL_WINDOW_ALWAYS_ON_TOP);
    if (exclusive) flags |= SDL_WINDOW_HIDDEN;
    else if (requested & SDL_WINDOW_FULLSCREEN) flags |= SDL_WINDOW_FULLSCREEN;
    if (requested & SDL_WINDOW_SKIP_TASKBAR) flags |= SDL_WINDOW_UTILITY;
    if (requested & SDL_WINDOW_ALWAYS_ON_TOP) flags |= always_on_top;
    if (api.hint_bool("SDL_VIDEO_HIGHDPI_DISABLED", false)) flags &= ~SDL_WINDOW_ALLOW_HIGHDPI;

    SDL_Window *window = nullptr;
    if (flags & (SDL_WINDOW_POPUP_MENU | SDL_WINDOW_TOOLTIP)) {
        auto *parent = api.mouse_focus();
        if (!parent) parent = api.keyboard_focus();
        if (!parent) return nullptr;
        window = api.popup(parent, x, y, w, h, flags & ~SDL_WINDOW_UTILITY);
        if (window) api.set_pointer(api.window_properties(window), "sdl2-compat.window.parent", parent);
    } else {
        const auto props = api.create_properties();
        if (!props) return nullptr;
        if (title && *title) api.set_string(props, "SDL.window.create.title", title);
        api.set_number(props, "SDL.window.create.x", window_position(x));
        api.set_number(props, "SDL.window.create.y", window_position(y));
        api.set_number(props, "SDL.window.create.width", w);
        api.set_number(props, "SDL.window.create.height", h);
        api.set_number(props, "SDL.window.create.flags", flags);
        api.set_bool(props, "SDL.window.create.external_graphics_context",
            api.hint_bool("SDL_VIDEO_EXTERNAL_CONTEXT", false));
        window = api.window(props);
        api.destroy_properties(props);
    }
    if (!window) return nullptr;
    const auto props = api.window_properties(window);
    if (flags & SDL_WINDOW_KEYBOARD_GRABBED) api.set_bool(props, "sdl2-compat.window.keyboard_grabbed", true);
    if (flags & SDL_WINDOW_MOUSE_GRABBED) api.set_bool(props, "sdl2-compat.window.mouse_grabbed", true);
    if (exclusive) {
        apply_fullscreen_mode(window);
        api.fullscreen(window, true);
    }
    if (show) api.show_window(window);
    inherit_text_input(window);
    return window;
}

static int SDLCALL show_cursor(int state) noexcept {
    const int previous = api.cursor_visible() ? SDL_ENABLE : SDL_DISABLE;
    if (state == SDL_ENABLE && !api.show_cursor()) return -1;
    if (state == SDL_DISABLE && !api.hide_cursor()) return -1;
    return previous;
}
static int SDLCALL num_joysticks() noexcept {
    int count = 0;
    auto *ids = api.joysticks(&count);
    if (!ids) return -1;
    api.release(ids);
    return count;
}
static int SDLCALL show_simple_message_box(Uint32 flags, const char *title, const char *message,
        SDL_Window *window) noexcept {
    return dfcn_sdl3_draw::status(api.message(flags, title, message, window));
}
static SDL_Renderer *SDLCALL create_renderer(SDL_Window *window, int index, Uint32 flags) noexcept {
    const char *name = nullptr;
    const char *hint = api.hint("SDL_RENDER_DRIVER");
    if (index != -1) {
        name = api.driver(index);
        if (!name) return nullptr;
    } else {
        if (hint) {
            const int count = api.driver_count();
            for (int i = 0; i < count; ++i) {
                const auto *candidate = api.driver(i);
                if (candidate && _stricmp(hint, candidate) == 0) {
                    name = candidate;
                    break;
                }
            }
        }
        if (!name && (flags & SDL_RENDERER_SOFTWARE)) name = "software";
    }
    SDL_Renderer *renderer = nullptr;
    if (!name && hint) {
        // Unknown hints (including "auto") mean try the available drivers.
        // An explicit name bypasses the invalid hint without changing it.
        const int count = api.driver_count();
        for (int i = 0; i < count && !renderer; ++i) {
            if (const auto *candidate = api.driver(i)) renderer = api.renderer(window, candidate);
        }
    } else {
        renderer = api.renderer(window, name);
    }
    if (!renderer) return nullptr;
    const auto props = dfcn_sdl3_draw::api.get_renderer_properties(renderer);
    api.set_bool(props, "sdl2-compat.renderer.batching", api.hint_bool("SDL_RENDER_BATCHING", !name));
    api.set_bool(props, "sdl2-compat.renderer.relative-scaling", api.hint_bool("SDL_MOUSE_RELATIVE_SCALING", true));
    if (flags & SDL_RENDERER_PRESENTVSYNC) api.vsync(renderer, 1);
    return renderer;
}
static int SDLCALL render_set_logical_size(SDL_Renderer *renderer, int w, int h) noexcept {
    using Presentation = NativeSdl3Render::Presentation;
    const auto props = dfcn_sdl3_draw::api.get_renderer_properties(renderer);
    auto mode = Presentation::Disabled;
    if (w || h) {
        const auto *hint = api.hint("SDL_RENDER_LOGICAL_SIZE_MODE");
        if (api.get_bool(props, "sdl2-compat.renderer.integer_scale", false))
            mode = Presentation::IntegerScale;
        else if (hint && (*hint == '1' || _stricmp(hint, "overscan") == 0))
            mode = Presentation::Overscan;
        else mode = Presentation::Letterbox;
    }
    if (!sdl3_render.set_scale(renderer, 1, 1) || !sdl3_render.set_presentation(renderer, w, h, mode))
        return -1;
    return api.get_bool(props, "sdl2-compat.renderer.batching", false) || api.flush(renderer) ? 0 : -1;
}
static void SDLCALL render_window_to_logical(SDL_Renderer *renderer, int x, int y,
        float *logical_x, float *logical_y) noexcept {
    dfcn_sdl3_draw::api.from_window(renderer, float(x), float(y), logical_x, logical_y);
}
} // namespace native_sdl3_video
