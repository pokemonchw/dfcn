// Included inside namespace dfcn on Windows, after NativeSdl3Render. Only the
// core's private paint surfaces use this layout. The game's SDL_Surface and
// DFHack's surface handles belong to the external ABI and never enter here.
namespace dfcn_sdl3_draw {
struct Surface {
    Uint32 flags, format;
    int w, h, pitch;
    void *pixels;
    int refcount;
    void *reserved;
};
struct PixelFormatDetails;
struct Palette;
constexpr Uint32 srgb = 0x120005a0u; // SDL_COLORSPACE_SRGB

// Keep each declaration next to its export. SDL3 returned bool for many
// operations for which the callers here still expect zero on success.
#define DFCN_DRAW_EXPORTS(X) \
    X(get_target, SDL_Texture *, GetRenderTarget, (SDL_Renderer *)) \
    X(get_output_size, bool, GetRenderOutputSize, (SDL_Renderer *, int *, int *)) \
    X(get_renderer_properties, Uint32, GetRendererProperties, (SDL_Renderer *)) \
    X(get_number, Sint64, GetNumberProperty, (Uint32, const char *, Sint64)) \
    X(get_presentation_rect, bool, GetRenderLogicalPresentationRect, (SDL_Renderer *, SDL_FRect *)) \
    X(from_window, bool, RenderCoordinatesFromWindow, (SDL_Renderer *, float, float, float *, float *)) \
    X(to_window, bool, RenderCoordinatesToWindow, (SDL_Renderer *, float, float, float *, float *)) \
    X(get_clip, bool, GetRenderClipRect, (SDL_Renderer *, SDL_Rect *)) \
    X(clip_enabled, bool, RenderClipEnabled, (SDL_Renderer *)) \
    X(get_draw_blend, bool, GetRenderDrawBlendMode, (SDL_Renderer *, SDL_BlendMode *)) \
    X(set_draw_blend, bool, SetRenderDrawBlendMode, (SDL_Renderer *, SDL_BlendMode)) \
    X(get_draw_color, bool, GetRenderDrawColor, (SDL_Renderer *, Uint8 *, Uint8 *, Uint8 *, Uint8 *)) \
    X(set_draw_color, bool, SetRenderDrawColor, (SDL_Renderer *, Uint8, Uint8, Uint8, Uint8)) \
    X(compose_blend, SDL_BlendMode, ComposeCustomBlendMode, (SDL_BlendFactor, SDL_BlendFactor, \
        SDL_BlendOperation, SDL_BlendFactor, SDL_BlendFactor, SDL_BlendOperation)) \
    X(create_texture, SDL_Texture *, CreateTexture, (SDL_Renderer *, Uint32, int, int, int)) \
    X(create_texture_from_surface, SDL_Texture *, CreateTextureFromSurface, (SDL_Renderer *, Surface *)) \
    X(destroy_texture, void, DestroyTexture, (SDL_Texture *)) \
    X(update_texture, bool, UpdateTexture, (SDL_Texture *, const SDL_Rect *, const void *, int)) \
    X(get_texture_properties, Uint32, GetTextureProperties, (SDL_Texture *)) \
    X(get_texture_blend_mode, bool, GetTextureBlendMode, (SDL_Texture *, SDL_BlendMode *)) \
    X(set_texture_blend_mode, bool, SetTextureBlendMode, (SDL_Texture *, SDL_BlendMode)) \
    X(get_texture_alpha, bool, GetTextureAlphaMod, (SDL_Texture *, Uint8 *)) \
    X(set_texture_alpha, bool, SetTextureAlphaMod, (SDL_Texture *, Uint8)) \
    X(get_texture_color, bool, GetTextureColorMod, (SDL_Texture *, Uint8 *, Uint8 *, Uint8 *)) \
    X(set_texture_color, bool, SetTextureColorMod, (SDL_Texture *, Uint8, Uint8, Uint8)) \
    X(set_texture_scale_mode, bool, SetTextureScaleMode, (SDL_Texture *, SDL_ScaleMode)) \
    X(render_rotated, bool, RenderTextureRotated, (SDL_Renderer *, SDL_Texture *, const SDL_FRect *, \
        const SDL_FRect *, double, const SDL_FPoint *, SDL_RendererFlip)) \
    X(clear, bool, RenderClear, (SDL_Renderer *)) \
    X(line, bool, RenderLine, (SDL_Renderer *, float, float, float, float)) \
    X(points, bool, RenderPoints, (SDL_Renderer *, const SDL_FPoint *, int)) \
    X(outline, bool, RenderRect, (SDL_Renderer *, const SDL_FRect *)) \
    X(fill, bool, RenderFillRect, (SDL_Renderer *, const SDL_FRect *)) \
    X(fill_rects, bool, RenderFillRects, (SDL_Renderer *, const SDL_FRect *, int)) \
    X(intersects, bool, HasRectIntersection, (const SDL_Rect *, const SDL_Rect *)) \
    X(intersect, bool, GetRectIntersection, (const SDL_Rect *, const SDL_Rect *, SDL_Rect *)) \
    X(unite, bool, GetRectUnion, (const SDL_Rect *, const SDL_Rect *, SDL_Rect *)) \
    X(create_surface, Surface *, CreateSurface, (int, int, Uint32)) \
    X(destroy_surface, void, DestroySurface, (Surface *)) \
    X(lock_surface, bool, LockSurface, (Surface *)) \
    X(unlock_surface, void, UnlockSurface, (Surface *)) \
    X(save_bmp, bool, SaveBMP, (Surface *, const char *)) \
    X(pixel_details, const PixelFormatDetails *, GetPixelFormatDetails, (Uint32)) \
    X(map_rgba, Uint32, MapRGBA, (const PixelFormatDetails *, const Palette *, Uint8, Uint8, Uint8, Uint8)) \
    X(read_pixels, Surface *, RenderReadPixels, (SDL_Renderer *, const SDL_Rect *)) \
    X(surface_colorspace, Uint32, GetSurfaceColorspace, (Surface *)) \
    X(surface_properties, Uint32, GetSurfaceProperties, (Surface *)) \
    X(convert_pixels, bool, ConvertPixelsAndColorspace, (int, int, Uint32, Uint32, Uint32, \
        const void *, int, Uint32, Uint32, Uint32, void *, int))

struct DrawApi {
#define DFCN_DECLARE_DRAW(member, type, name, parameters) type (SDLCALL *member) parameters = nullptr;
    DFCN_DRAW_EXPORTS(DFCN_DECLARE_DRAW)
#undef DFCN_DECLARE_DRAW
};
static DrawApi api;

static bool bind() noexcept {
    const auto module = dfcn::sdl::backend();
    if (!module) return false;
    DrawApi resolved;
#define DFCN_RESOLVE_DRAW(member, type, name, parameters) \
    if (!bind_sdl3_function(module, resolved.member, "SDL_" #name)) return false;
    DFCN_DRAW_EXPORTS(DFCN_RESOLVE_DRAW)
#undef DFCN_RESOLVE_DRAW
    api = resolved;
    return true;
}
#undef DFCN_DRAW_EXPORTS

inline int status(bool success) noexcept { return success ? 0 : -1; }
inline SDL_bool flag(bool value) noexcept { return value ? SDL_TRUE : SDL_FALSE; }
inline SDL_FRect as_float(const SDL_Rect &r) noexcept {
    return {float(r.x), float(r.y), float(r.w), float(r.h)};
}
inline SDL_FPoint as_float(const SDL_Point &p) noexcept { return {float(p.x), float(p.y)}; }

template<typename Rect>
inline bool empty_copy(const Rect *src, const Rect *dst) noexcept {
    // Null means the whole texture or viewport. Empty rectangles supplied
    // through the game ABI must not turn into reversed SDL3 triangles.
    return (src && !(src->w > 0 && src->h > 0)) || (dst && !(dst->w > 0 && dst->h > 0));
}

inline int copy(SDL_Renderer *renderer, SDL_Texture *texture, const SDL_Rect *src,
        const SDL_Rect *dst) noexcept {
    if (empty_copy(src, dst)) return 0;
    SDL_FRect source, destination;
    if (src) source = as_float(*src);
    if (dst) destination = as_float(*dst);
    return status(sdl3_render.render_texture(renderer, texture, src ? &source : nullptr,
        dst ? &destination : nullptr));
}
inline int copy_ex(SDL_Renderer *renderer, SDL_Texture *texture, const SDL_Rect *src,
        const SDL_Rect *dst, double angle, const SDL_Point *center, SDL_RendererFlip flip) noexcept {
    if (empty_copy(src, dst)) return 0;
    SDL_FRect source, destination;
    SDL_FPoint pivot;
    if (src) source = as_float(*src);
    if (dst) destination = as_float(*dst);
    if (center) pivot = as_float(*center);
    return status(api.render_rotated(renderer, texture, src ? &source : nullptr,
        dst ? &destination : nullptr, angle, center ? &pivot : nullptr, flip));
}
inline int rectangle(SDL_Renderer *renderer, const SDL_Rect *rect, bool filled) noexcept {
    const auto draw = filled ? api.fill : api.outline;
    if (!rect) return status(draw(renderer, nullptr));
    if (rect->w <= 0 || rect->h <= 0) return 0;
    const auto box = as_float(*rect);
    return status(draw(renderer, &box));
}
template<class T, class Draw>
inline int draw_batch(SDL_Renderer *renderer, const T *items, int count, Draw draw) noexcept {
    if (count <= 0) return 0;
    if (!items) return -1;
    // Limit stack use even on dense glyph runs. Preserve submission order.
    std::array<decltype(as_float(*items)), 128> converted;
    while (count > 0) {
        const int n = std::min(count, static_cast<int>(converted.size()));
        int used = 0;
        for (int i = 0; i < n; ++i) {
            if constexpr (std::is_same_v<T, SDL_Rect>) {
                if (items[i].w <= 0 || items[i].h <= 0) continue;
            }
            converted[used++] = as_float(items[i]);
        }
        if (used && !draw(renderer, converted.data(), used)) return -1;
        items += n;
        count -= n;
    }
    return 0;
}

inline SDL_Texture *create_texture(SDL_Renderer *renderer, Uint32 format, int access,
        int width, int height) noexcept {
    SDL_Texture *texture = api.create_texture(renderer, format, access, width, height);
    // The core explicitly enables blending where it needs transparency.
    // Preserve opaque copies for snapshots regardless of the fourth byte.
    if (texture) {
        api.set_texture_blend_mode(texture, SDL_BLENDMODE_NONE);
        api.set_texture_scale_mode(texture, SDL_ScaleModeNearest);
    }
    return texture;
}
inline int query_texture(SDL_Texture *texture, Uint32 *format, int *access,
        int *width, int *height) noexcept {
    const Uint32 props = api.get_texture_properties(texture);
    if (!props) return -1;
    if (format) *format = static_cast<Uint32>(api.get_number(props, "SDL.texture.format", 0));
    if (access) *access = static_cast<int>(api.get_number(props, "SDL.texture.access", 0));
    if (width) *width = static_cast<int>(api.get_number(props, "SDL.texture.width", 0));
    if (height) *height = static_cast<int>(api.get_number(props, "SDL.texture.height", 0));
    return 0;
}
inline int texture_limits(SDL_Renderer *renderer, SDL_RendererInfo *info) noexcept {
    // Glyph tiling only consumes the maximum width and height. SDL3
    // publishes a single limit for both axes.
    const Uint32 props = api.get_renderer_properties(renderer);
    if (!props || !info) return -1;
    *info = {};
    info->max_texture_width = info->max_texture_height =
        static_cast<int>(api.get_number(props, "SDL.renderer.max_texture_size", 0));
    return 0;
}

// The overlay's pixel probes need the effective transform including the
// presentation. NativeSdl3LayerState separately saves and restores raw state.
inline SDL_FRect effective_scale(SDL_Renderer *renderer, float *sx, float *sy) noexcept {
    int w = 0, h = 0;
    SDL_FRect bounds{};
    sdl3_render.get_scale(renderer, sx, sy);
    sdl3_render.get_presentation(renderer, &w, &h, nullptr);
    if (api.get_presentation_rect(renderer, &bounds)) {
        if (sx && w > 0) *sx *= bounds.w / w;
        if (sy && h > 0) *sy *= bounds.h / h;
    }
    return bounds;
}
inline void viewport(SDL_Renderer *renderer, SDL_Rect *rect) noexcept {
    if (!rect || !sdl3_render.get_viewport(renderer, rect)) return;
    float sx = 1, sy = 1;
    const auto bounds = effective_scale(renderer, &sx, &sy);
    if (sx != 0) rect->x += static_cast<int>(std::lround(bounds.x / sx));
    if (sy != 0) rect->y += static_cast<int>(std::lround(bounds.y / sy));
}
inline void to_window(SDL_Renderer *renderer, float x, float y, int *wx, int *wy) noexcept {
    float fx = 0, fy = 0;
    if (!api.to_window(renderer, x, y, &fx, &fy)) return;
    if (wx) *wx = static_cast<int>(fx);
    if (wy) *wy = static_cast<int>(fy);
}
inline Uint32 map_rgba(Uint32 format, Uint8 r, Uint8 g, Uint8 b, Uint8 a) noexcept {
    return api.map_rgba(api.pixel_details(format), nullptr, r, g, b, a);
}
inline int read_pixels(SDL_Renderer *renderer, const SDL_Rect *rect, Uint32 format,
        void *pixels, int pitch) noexcept {
    // Each destination in the core is sized for a specific 32-bit rectangle.
    // SDL3 can clip a read to the viewport. Never treat partial data as a
    // complete image or copy rows outside the caller's allocation.
    if (!rect || !pixels || rect->w <= 0 || rect->h <= 0 || pitch / 4 < rect->w) return -1;
    auto *source = api.read_pixels(renderer, rect);
    if (!source) return -1;
    const bool ok = source->w == rect->w && source->h == rect->h &&
        api.convert_pixels(source->w, source->h, source->format, api.surface_colorspace(source),
            api.surface_properties(source), source->pixels, source->pitch, format,
            srgb, 0, pixels, pitch);
    api.destroy_surface(source);
    return status(ok);
}
} // namespace dfcn_sdl3_draw

// Function-like macros leave symbol names, import lookups and decltype(&fn)
// untouched. These apply only to draw calls in the remaining Windows core.
#define DFCN_DRAW ::dfcn::dfcn_sdl3_draw
#define DFCN_DRAW_STATUS(member, ...) DFCN_DRAW::status(DFCN_DRAW::api.member(__VA_ARGS__))
#define SDL_GetRenderTarget(...) DFCN_DRAW::api.get_target(__VA_ARGS__)
#define SDL_SetRenderTarget(...) DFCN_DRAW::status(::dfcn::sdl3_render.set_target(__VA_ARGS__))
#define SDL_GetRendererOutputSize(...) DFCN_DRAW_STATUS(get_output_size, __VA_ARGS__)
#define SDL_GetRendererInfo(...) DFCN_DRAW::texture_limits(__VA_ARGS__)
#define SDL_RenderGetLogicalSize(...) ((void)::dfcn::sdl3_render.get_presentation(__VA_ARGS__, nullptr))
#define SDL_RenderGetScale(...) ((void)DFCN_DRAW::effective_scale(__VA_ARGS__))
#define SDL_RenderGetViewport(...) DFCN_DRAW::viewport(__VA_ARGS__)
#define SDL_RenderWindowToLogical(...) ((void)DFCN_DRAW::api.from_window(__VA_ARGS__))
#define SDL_RenderLogicalToWindow(...) DFCN_DRAW::to_window(__VA_ARGS__)
#define SDL_RenderGetClipRect(...) ((void)DFCN_DRAW::api.get_clip(__VA_ARGS__))
#define SDL_RenderSetClipRect(...) DFCN_DRAW::status(::dfcn::sdl3_render.set_clip(__VA_ARGS__))
#define SDL_RenderIsClipEnabled(...) DFCN_DRAW::flag(DFCN_DRAW::api.clip_enabled(__VA_ARGS__))
#define SDL_GetRenderDrawBlendMode(...) DFCN_DRAW_STATUS(get_draw_blend, __VA_ARGS__)
#define SDL_SetRenderDrawBlendMode(...) DFCN_DRAW_STATUS(set_draw_blend, __VA_ARGS__)
#define SDL_GetRenderDrawColor(...) DFCN_DRAW_STATUS(get_draw_color, __VA_ARGS__)
#define SDL_SetRenderDrawColor(...) DFCN_DRAW_STATUS(set_draw_color, __VA_ARGS__)
#define SDL_ComposeCustomBlendMode(...) DFCN_DRAW::api.compose_blend(__VA_ARGS__)
#define SDL_CreateTexture(...) DFCN_DRAW::create_texture(__VA_ARGS__)
#define SDL_CreateTextureFromSurface(...) DFCN_DRAW::api.create_texture_from_surface(__VA_ARGS__)
#define SDL_DestroyTexture(...) DFCN_DRAW::api.destroy_texture(__VA_ARGS__)
#define SDL_UpdateTexture(...) DFCN_DRAW_STATUS(update_texture, __VA_ARGS__)
#define SDL_QueryTexture(...) DFCN_DRAW::query_texture(__VA_ARGS__)
#define SDL_GetTextureBlendMode(...) DFCN_DRAW_STATUS(get_texture_blend_mode, __VA_ARGS__)
#define SDL_SetTextureBlendMode(...) DFCN_DRAW_STATUS(set_texture_blend_mode, __VA_ARGS__)
#define SDL_GetTextureAlphaMod(...) DFCN_DRAW_STATUS(get_texture_alpha, __VA_ARGS__)
#define SDL_SetTextureAlphaMod(...) DFCN_DRAW_STATUS(set_texture_alpha, __VA_ARGS__)
#define SDL_GetTextureColorMod(...) DFCN_DRAW_STATUS(get_texture_color, __VA_ARGS__)
#define SDL_SetTextureColorMod(...) DFCN_DRAW_STATUS(set_texture_color, __VA_ARGS__)
#define SDL_SetTextureScaleMode(...) DFCN_DRAW_STATUS(set_texture_scale_mode, __VA_ARGS__)
#define SDL_RenderCopy(...) DFCN_DRAW::copy(__VA_ARGS__)
#define SDL_RenderCopyEx(...) DFCN_DRAW::copy_ex(__VA_ARGS__)
#define SDL_RenderClear(...) DFCN_DRAW_STATUS(clear, __VA_ARGS__)
#define SDL_RenderDrawLine(...) DFCN_DRAW_STATUS(line, __VA_ARGS__)
#define SDL_RenderDrawPoints(...) DFCN_DRAW::draw_batch(__VA_ARGS__, DFCN_DRAW::api.points)
#define SDL_RenderDrawRect(...) DFCN_DRAW::rectangle(__VA_ARGS__, false)
#define SDL_RenderFillRect(...) DFCN_DRAW::rectangle(__VA_ARGS__, true)
#define SDL_RenderFillRects(...) DFCN_DRAW::draw_batch(__VA_ARGS__, DFCN_DRAW::api.fill_rects)
#define SDL_HasIntersection(...) DFCN_DRAW::flag(DFCN_DRAW::api.intersects(__VA_ARGS__))
#define SDL_IntersectRect(...) DFCN_DRAW::flag(DFCN_DRAW::api.intersect(__VA_ARGS__))
#define SDL_UnionRect(...) ((void)DFCN_DRAW::api.unite(__VA_ARGS__))
#define SDL_CreateRGBSurfaceWithFormat(flags, w, h, depth, format) DFCN_DRAW::api.create_surface(w, h, format)
#define SDL_FreeSurface(...) DFCN_DRAW::api.destroy_surface(__VA_ARGS__)
#define SDL_LockSurface(...) DFCN_DRAW_STATUS(lock_surface, __VA_ARGS__)
#define SDL_UnlockSurface(...) DFCN_DRAW::api.unlock_surface(__VA_ARGS__)
#define SDL_MapRGBA(...) DFCN_DRAW::map_rgba(__VA_ARGS__)
#define SDL_RenderReadPixels(...) DFCN_DRAW::read_pixels(__VA_ARGS__)
#undef SDL_SaveBMP
#define SDL_SaveBMP(...) DFCN_DRAW_STATUS(save_bmp, __VA_ARGS__)
