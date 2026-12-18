// Windows game imports. The executable, image loader and DFHack exchange
// SDL2-shaped surfaces, events and RWops. Their ABI storage belongs to the
// bundled sdl2-compat adapter. Renderer, texture and window handles are SDL3.
namespace native_sdl3_game {
using dfcn_sdl3_draw::Surface;
using dfcn_sdl3_draw::Palette;
using dfcn_sdl3_draw::PixelFormatDetails;
using dfcn_sdl3_draw::status;
using dfcn_sdl3_draw::flag;

#define DFCN_GAME_EXPORTS(X) \
    X(ticks, Uint64, GetTicks, ()) \
    X(thread_id, Uint64, GetCurrentThreadID, ()) \
    X(base_path, const char *, GetBasePath, ()) \
    X(duplicate, char *, strdup, (const char *)) \
    X(save_bmp, bool, SaveBMP_IO, (Surface *, void *, bool)) \
    X(set_hint, bool, SetHint, (const char *, const char *)) \
    X(format, Uint32, GetPixelFormatForMasks, (int, Uint32, Uint32, Uint32, Uint32)) \
    X(rgba, void, GetRGBA, (Uint32, const PixelFormatDetails *, const Palette *, Uint8 *, Uint8 *, Uint8 *, Uint8 *)) \
    X(set_alpha, bool, SetSurfaceAlphaMod, (Surface *, Uint8)) \
    X(get_alpha, bool, GetSurfaceAlphaMod, (Surface *, Uint8 *)) \
    X(set_color, bool, SetSurfaceColorMod, (Surface *, Uint8, Uint8, Uint8)) \
    X(set_blend, bool, SetSurfaceBlendMode, (Surface *, SDL_BlendMode)) \
    X(get_blend, bool, GetSurfaceBlendMode, (Surface *, SDL_BlendMode *)) \
    X(set_key, bool, SetSurfaceColorKey, (Surface *, bool, Uint32)) \
    X(fill, bool, FillSurfaceRect, (Surface *, const SDL_Rect *, Uint32)) \
    X(blit, bool, BlitSurface, (Surface *, const SDL_Rect *, Surface *, const SDL_Rect *))

struct Api {
#define DFCN_GAME_DECLARE(member, result, name, args) result (SDLCALL *member) args = nullptr;
    DFCN_GAME_EXPORTS(DFCN_GAME_DECLARE)
#undef DFCN_GAME_DECLARE
};
static Api api;

// sdl2-compat's Surface3to2 stores its SDL3 owner in map. Use it only on
// the adapter's normal packed pixel storage. Indexed, RLE and externally
// replaced buffers need the adapter's palette/lock synchronisation.
static Surface *packed(SDL_Surface *surface) noexcept {
    if (!surface || !surface->format || surface->format->palette ||
            SDL_MUSTLOCK(surface) || !surface->map) return nullptr;
    auto *owner = reinterpret_cast<Surface *>(surface->map);
    if (owner->pixels != surface->pixels || owner->pitch != surface->pitch ||
            owner->w != surface->w || owner->h != surface->h ||
            owner->format != surface->format->format) return nullptr;
    return owner;
}

static SDL_Texture *SDLCALL texture_from_surface(SDL_Renderer *renderer, SDL_Surface *image) {
    auto *surface = packed(image);
    auto &draw = dfcn_sdl3_draw::api;
    auto *texture = surface ? draw.create_texture_from_surface(renderer, surface)
                            : (SDL_CreateTextureFromSurface)(renderer, image);
    if (!texture) return nullptr;
    // SDL3 carries the surface's actual blend mode and any color key onto
    // the texture. An alpha mask alone does not imply translucent artwork.
    draw.set_texture_scale_mode(texture, SDL_ScaleModeNearest);
    return texture;
}

static Uint32 format_of(const SDL_PixelFormat *format) noexcept {
    // DF constructs some format descriptors from masks alone.
    return format ? api.format(format->BitsPerPixel, format->Rmask, format->Gmask,
        format->Bmask, format->Amask) : Uint32(SDL_PIXELFORMAT_UNKNOWN);
}
static SDL_Surface *SDLCALL create_surface(Uint32 flags, int w, int h, int depth,
        Uint32 r, Uint32 g, Uint32 b, Uint32 a) {
    return (SDL_CreateRGBSurfaceWithFormat)(flags, w, h, depth, api.format(depth, r, g, b, a));
}
static SDL_Surface *SDLCALL create_surface_from(void *pixels, int w, int h, int depth,
        int pitch, Uint32 r, Uint32 g, Uint32 b, Uint32 a) {
    return SDL_CreateRGBSurfaceWithFormatFrom(pixels, w, h, depth, pitch, api.format(depth, r, g, b, a));
}
static SDL_Surface *SDLCALL convert_format(SDL_Surface *src, Uint32 format, Uint32 flags) {
    // Let the adapter publish a header with the same lifetime as images
    // returned by SDL2_image. Converting a color key bakes it into alpha.
    auto *converted = SDL_ConvertSurfaceFormat(src, format, flags);
    if (auto *s = packed(converted); s && converted->format->Amask && SDL_HasColorKey(src))
        api.set_blend(s, SDL_BLENDMODE_BLEND);
    return converted;
}
static SDL_Surface *SDLCALL convert_surface(SDL_Surface *src, const SDL_PixelFormat *format, Uint32 flags) {
    if (!format || format->palette) return SDL_ConvertSurface(src, format, flags);
    return convert_format(src, format_of(format), flags);
}
static int SDLCALL lock_surface(SDL_Surface *image) {
    auto *s = packed(image);
    if (!s) return (SDL_LockSurface)(image);
    if (!image->locked && !dfcn_sdl3_draw::api.lock_surface(s)) return -1;
    ++image->locked;
    image->pixels = s->pixels;
    image->pitch = s->pitch;
    return 0;
}
static void SDLCALL unlock_surface(SDL_Surface *image) {
    auto *s = packed(image);
    if (!s) return (SDL_UnlockSurface)(image);
    if (image->locked && !--image->locked) {
        dfcn_sdl3_draw::api.unlock_surface(s);
        image->pixels = s->pixels;
        image->pitch = s->pitch;
    }
}
static void SDLCALL free_surface(SDL_Surface *image) {
    if (!image || (image->flags & SDL_DONTFREE)) return;
    // The ABI header and its format are shared with DFHack. Release them
    // through the owner, which destroys the SDL3 surface on the last ref.
    (SDL_FreeSurface)(image);
}
static Uint32 SDLCALL map_rgb(const SDL_PixelFormat *format, Uint8 r, Uint8 g, Uint8 b) {
    if (!format || format->palette) return SDL_MapRGB(format, r, g, b);
    return dfcn_sdl3_draw::map_rgba(format_of(format), r, g, b, 255);
}
static void SDLCALL get_rgba(Uint32 pixel, const SDL_PixelFormat *format,
        Uint8 *r, Uint8 *g, Uint8 *b, Uint8 *a) {
    if (!format || format->palette) return SDL_GetRGBA(pixel, format, r, g, b, a);
    const auto code = format->format ? format->format : format_of(format);
    api.rgba(pixel, dfcn_sdl3_draw::api.pixel_details(code), nullptr, r, g, b, a);
}
static int SDLCALL set_key(SDL_Surface *image, int flags, Uint32 key) {
    auto *s = packed(image);
    return s && !(flags & SDL_RLEACCEL) ? status(api.set_key(s, flags != 0, key))
                                        : SDL_SetColorKey(image, flags, key);
}
static int SDLCALL set_color(SDL_Surface *image, Uint8 r, Uint8 g, Uint8 b) {
    if (auto *s = packed(image)) return status(api.set_color(s, r, g, b));
    return SDL_SetSurfaceColorMod(image, r, g, b);
}
static int SDLCALL set_alpha(SDL_Surface *image, Uint8 value) {
    if (auto *s = packed(image)) return status(api.set_alpha(s, value));
    return SDL_SetSurfaceAlphaMod(image, value);
}
static int SDLCALL get_alpha(SDL_Surface *image, Uint8 *value) {
    if (auto *s = packed(image)) return status(api.get_alpha(s, value));
    return SDL_GetSurfaceAlphaMod(image, value);
}
static int SDLCALL set_blend(SDL_Surface *image, SDL_BlendMode mode) {
    if (auto *s = packed(image)) return status(api.set_blend(s, mode));
    return SDL_SetSurfaceBlendMode(image, mode);
}
static int SDLCALL get_blend(SDL_Surface *image, SDL_BlendMode *mode) {
    if (auto *s = packed(image)) return status(api.get_blend(s, mode));
    return SDL_GetSurfaceBlendMode(image, mode);
}
static int SDLCALL fill(SDL_Surface *image, const SDL_Rect *rect, Uint32 color) {
    if (auto *s = packed(image)) return status(api.fill(s, rect, color));
    return SDL_FillRect(image, rect, color);
}
static int SDLCALL blit(SDL_Surface *src, const SDL_Rect *from, SDL_Surface *dst, SDL_Rect *to) {
    // A caller that supplies a destination rectangle expects the clipped
    // result written back. SDL3's destination argument is read-only.
    if (!to) {
        auto *a = packed(src), *b = packed(dst);
        if (a && b) return status(api.blit(a, from, b, nullptr));
    }
    return SDL_UpperBlit(src, from, dst, to);
}
static int SDLCALL texture_alpha(SDL_Texture *texture, Uint8 alpha) {
    return status(dfcn_sdl3_draw::api.set_texture_alpha(texture, alpha));
}
static int SDLCALL draw_color(SDL_Renderer *renderer, Uint8 r, Uint8 g, Uint8 b, Uint8 a) {
    return status(dfcn_sdl3_draw::api.set_draw_color(renderer, r, g, b, a));
}
static int SDLCALL clear(SDL_Renderer *renderer) {
    return status(dfcn_sdl3_draw::api.clear(renderer));
}
static Uint32 SDLCALL ticks() { return static_cast<Uint32>(api.ticks()); }
static SDL_threadID SDLCALL thread_id() { return static_cast<SDL_threadID>(api.thread_id()); }
static char *SDLCALL base_path() {
    const char *path = api.base_path();
    return path ? api.duplicate(path) : nullptr;
}
static SDL_bool SDLCALL set_hint(const char *key, const char *value) {
    // The renderer reads this compatibility-only property for mouse events.
    if (key && !std::strcmp(key, "SDL_MOUSE_RELATIVE_SCALING"))
        return SDL_SetHintWithPriority(key, value, SDL_HINT_NORMAL);
    return flag(api.set_hint(key, value));
}

// The SDL3 event filter converts each event exactly once for the game's
// fixed union. Keep the adapter's queue, including DFHack and loader events.
static int SDLCALL init(Uint32 flags) {
    const int result = SDL_InitSubSystem(flags);
    if (!result) ensure_sdl3_ime_filter();
    return result;
}
static int SDLCALL poll(SDL_Event *event) {
    if (!g_sdl3_ime.attached) ensure_sdl3_ime_filter();
    return SDL_WaitEventTimeout(event, 0);
}
static void SDLCALL quit() {
    uninstall_native_ime_hooks();
    // Release the adapter's queue and joystick mappings before SDL3 exits.
    SDL_Quit();
    g_sdl3_ime.attached = false;
}

// File streams can escape into SDL_image. Use the resident ABI callbacks
// for the lifetime of the RWops and borrow the SDL3 IOStream only for BMP IO.
static std::atomic<decltype(SDL_RWops::close)> file_close{nullptr};
static SDL_RWops *SDLCALL file_stream(const char *path, const char *mode) {
    SDL_RWops *rw = SDL_RWFromFile(path, mode);
    if (rw) file_close.store(rw->close, std::memory_order_release);
    return rw;
}
static int SDLCALL save_bmp(SDL_Surface *image, SDL_RWops *rw, int close) {
    auto *s = packed(image);
    if (!s || !rw || !rw->close || rw->close != file_close.load(std::memory_order_acquire))
        return SDL_SaveBMP_RW(image, rw, close);
    // sdl2-compat's hidden.sdl3 reserves two platform fields before the
    // stream. In particular the Windows append flag is not an IOStream.
    void *stream = nullptr;
    std::memcpy(&stream, reinterpret_cast<const unsigned char *>(&rw->hidden) +
        2 * sizeof(void *), sizeof(stream));
    if (!stream) return SDL_SaveBMP_RW(image, rw, close);
    const int result = status(api.save_bmp(s, stream, false));
    if (close) rw->close(rw);
    return result;
}

static bool prepare(HMODULE game, HMODULE compat, std::vector<NativeImportHook> &hooks) {
    const auto module = dfcn::sdl::backend();
    if (!module || !compat || !native_sdl3_video::bind(module)) return false;
#define DFCN_GAME_BIND(member, result, name, args) \
    if (!bind_sdl3_function(module, api.member, "SDL_" #name)) return false;
    DFCN_GAME_EXPORTS(DFCN_GAME_BIND)
#undef DFCN_GAME_BIND
#undef DFCN_GAME_EXPORTS
    using namespace native_sdl3_video;
    struct Entry { const char *name; void *replacement; };
#define DFCN_GAME_ROUTE(name, fn) { "SDL_" #name, reinterpret_cast<void *>(&fn) }
#define DFCN_GAME_NATIVE(name) { "SDL_" #name, reinterpret_cast<void *>(GetProcAddress(module, "SDL_" #name)) }
    const Entry routes[]{
        DFCN_GAME_ROUTE(CreateWindow, create_window),
        DFCN_GAME_ROUTE(GetWindowSize, get_window_size),
        DFCN_GAME_ROUTE(SetWindowSize, set_window_size),
        DFCN_GAME_ROUTE(SetWindowFullscreen, set_window_fullscreen),
        DFCN_GAME_ROUTE(GetDisplayBounds, get_display_bounds),
        DFCN_GAME_ROUTE(GetDesktopDisplayMode, get_desktop_display_mode),
        DFCN_GAME_ROUTE(GetNumDisplayModes, get_num_display_modes),
        DFCN_GAME_ROUTE(GetDisplayMode, get_display_mode),
        DFCN_GAME_ROUTE(ShowCursor, show_cursor),
        DFCN_GAME_ROUTE(ShowSimpleMessageBox, show_simple_message_box),
        DFCN_GAME_ROUTE(NumJoysticks, num_joysticks),
        DFCN_GAME_ROUTE(CreateRenderer, create_renderer),
        DFCN_GAME_ROUTE(RenderSetLogicalSize, render_set_logical_size),
        DFCN_GAME_ROUTE(RenderWindowToLogical, render_window_to_logical),
        DFCN_GAME_ROUTE(CreateTexture, dfcn_sdl3_draw::create_texture),
        DFCN_GAME_ROUTE(CreateTextureFromSurface, texture_from_surface),
        DFCN_GAME_ROUTE(SetTextureAlphaMod, texture_alpha),
        DFCN_GAME_NATIVE(DestroyTexture),
        DFCN_GAME_ROUTE(SetRenderDrawColor, draw_color),
        DFCN_GAME_ROUTE(RenderClear, clear),
        DFCN_GAME_ROUTE(CreateRGBSurface, create_surface),
        DFCN_GAME_ROUTE(CreateRGBSurfaceFrom, create_surface_from),
        DFCN_GAME_ROUTE(ConvertSurface, convert_surface),
        DFCN_GAME_ROUTE(ConvertSurfaceFormat, convert_format),
        DFCN_GAME_ROUTE(LockSurface, lock_surface),
        DFCN_GAME_ROUTE(UnlockSurface, unlock_surface),
        DFCN_GAME_ROUTE(FreeSurface, free_surface),
        DFCN_GAME_ROUTE(RWFromFile, file_stream),
        DFCN_GAME_ROUTE(SaveBMP_RW, save_bmp),
        DFCN_GAME_ROUTE(MapRGB, map_rgb),
        DFCN_GAME_ROUTE(GetRGBA, get_rgba),
        DFCN_GAME_ROUTE(SetColorKey, set_key),
        DFCN_GAME_ROUTE(SetSurfaceColorMod, set_color),
        DFCN_GAME_ROUTE(SetSurfaceAlphaMod, set_alpha),
        DFCN_GAME_ROUTE(GetSurfaceAlphaMod, get_alpha),
        DFCN_GAME_ROUTE(SetSurfaceBlendMode, set_blend),
        DFCN_GAME_ROUTE(GetSurfaceBlendMode, get_blend),
        DFCN_GAME_ROUTE(FillRect, fill),
        DFCN_GAME_ROUTE(UpperBlit, blit),
        DFCN_GAME_ROUTE(Init, init),
        DFCN_GAME_ROUTE(InitSubSystem, init),
        DFCN_GAME_ROUTE(Quit, quit),
        DFCN_GAME_ROUTE(PollEvent, poll),
        // Win32 passes the caller's CRT begin/end functions explicitly.
        { "SDL_CreateThread", reinterpret_cast<void *>(GetProcAddress(module, "SDL_CreateThreadRuntime")) },
        DFCN_GAME_ROUTE(GetTicks, ticks),
        DFCN_GAME_ROUTE(ThreadID, thread_id),
        DFCN_GAME_ROUTE(GetBasePath, base_path),
        DFCN_GAME_ROUTE(SetHint, set_hint),
        DFCN_GAME_NATIVE(SetMainReady), DFCN_GAME_NATIVE(GetPrefPath),
        DFCN_GAME_NATIVE(Delay), DFCN_GAME_NATIVE(GetError),
        DFCN_GAME_NATIVE(iconv_string), DFCN_GAME_NATIVE(strlen),
        DFCN_GAME_NATIVE(wcslen), DFCN_GAME_NATIVE(memcpy), DFCN_GAME_NATIVE(free),
    };
#undef DFCN_GAME_ROUTE
#undef DFCN_GAME_NATIVE
    for (const auto &route : routes) {
        auto **slot = find_iat_slot(game, "SDL2.dll", route.name);
        if (!slot) continue;
        if (!route.replacement) return false;
        const auto previous = *slot;
        // An existing third-party wrapper owns its own call chain.
        if (previous != route.replacement && dfcn::sdl::routed_owner(compat, route.name, previous))
            hooks.push_back({slot, previous, route.replacement});
    }
    return true;
}
} // namespace native_sdl3_game
