#pragma once

#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <SDL2/SDL.h>
#include "native_runtime.h"

#include <cstdint>
#include <cstring>
#include <iterator>
#include <unordered_map>
#include <vector>

namespace dfcn::sdl {

// DF slices the startup atlases before it loads dfhooks. The two libraries
// expose the same SDL_Surface layout, but own different maps, pixel buffers
// and format objects. Transfer only pixel data and public drawing state.
class SurfaceMigration {
    struct Api {
        decltype(&SDL_LockSurface) lock;
        decltype(&SDL_UnlockSurface) unlock;
        decltype(&SDL_GetSurfaceColorMod) color;
        decltype(&SDL_GetSurfaceAlphaMod) alpha;
        decltype(&SDL_GetSurfaceBlendMode) blend;
        decltype(&SDL_HasColorKey) keyed;
        decltype(&SDL_GetColorKey) key;
        decltype(&SDL_CreateRGBSurfaceWithFormat) create;
        decltype(&SDL_SetSurfaceColorMod) set_color;
        decltype(&SDL_SetSurfaceAlphaMod) set_alpha;
        decltype(&SDL_SetSurfaceBlendMode) set_blend;
        decltype(&SDL_SetColorKey) set_key;
        decltype(&SDL_SetClipRect) set_clip;
        decltype(&SDL_SetPaletteColors) set_palette;

        bool copy(SDL_Surface *src, SDL_Surface *dst) const noexcept {
            if (auto *palette = src->format->palette) {
                if (!dst->format->palette || set_palette(dst->format->palette,
                        palette->colors, 0, palette->ncolors) != 0) return false;
            }
            const auto width = static_cast<size_t>(src->w);
            const auto bytes = src->format->BitsPerPixel < 8
                ? (width * src->format->BitsPerPixel + 7) / 8
                : width * src->format->BytesPerPixel;
            const bool must_lock = SDL_MUSTLOCK(src);
            if (must_lock && lock(src) != 0) return false;
            const bool readable = src->pixels && dst->pixels && src->pitch > 0 &&
                dst->pitch > 0 && bytes && bytes <= static_cast<size_t>(src->pitch) &&
                bytes <= static_cast<size_t>(dst->pitch);
            if (readable) {
                for (int y = 0; y < src->h; ++y)
                    std::memcpy(static_cast<Uint8 *>(dst->pixels) + size_t(y) * dst->pitch,
                                static_cast<Uint8 *>(src->pixels) + size_t(y) * src->pitch, bytes);
            }
            if (must_lock) unlock(src);
            if (!readable) return false;

            Uint8 r, g, b, a;
            Uint32 pixel;
            SDL_BlendMode mode;
            dst->userdata = src->userdata;
            set_clip(dst, &src->clip_rect); // An empty clip is valid.
            return color(src, &r, &g, &b) == 0 && alpha(src, &a) == 0 && blend(src, &mode) == 0 &&
                set_color(dst, r, g, b) == 0 && set_alpha(dst, a) == 0 &&
                (!keyed(src) || (key(src, &pixel) == 0 && set_key(dst, SDL_TRUE, pixel) == 0)) &&
                set_blend(dst, mode) == 0;
        }
    };

    struct Replacement {
        void *slot;
        SDL_Surface *surface;
    };
    std::vector<Replacement> replacements_;
    std::unordered_map<SDL_Surface *, SDL_Surface *> converted_;
    decltype(&SDL_FreeSurface) release_stock_ = nullptr, release_compat_ = nullptr;
    bool ready_ = false;

    template<class Fn>
    static bool bind(HMODULE module, Fn &fn, const char *name) noexcept {
        fn = reinterpret_cast<Fn>(reinterpret_cast<void *>(GetProcAddress(module, name)));
        return fn != nullptr;
    }

    bool stage(const Api &api, void *slot) {
        SDL_Surface *src = nullptr;
        std::memcpy(&src, slot, sizeof(src));
        if (!src) return true;
        auto [it, first] = converted_.try_emplace(src, nullptr);
        replacements_.push_back({slot, nullptr});
        auto &dst = replacements_.back().surface;
        if (!first) {
            dst = it->second;
            ++dst->refcount;
            return true;
        }
        if (!src->format || src->w <= 0 || src->h <= 0) return false;
        dst = it->second = api.create(0, src->w, src->h, src->format->BitsPerPixel, src->format->format);
        return dst && api.copy(src, dst);
    }

public:
    SurfaceMigration() = default;
    SurfaceMigration(const SurfaceMigration &) = delete;
    SurfaceMigration &operator=(const SurfaceMigration &) = delete;
    ~SurfaceMigration() {
        for (const auto &entry : replacements_)
            if (entry.surface) release_compat_(entry.surface);
    }

    bool prepare(uintptr_t enabler, HMODULE stock, HMODULE compat) noexcept try {
        auto *graphics = native_graphics_owner();
        if (!enabler || !stock || !compat || !graphics || ready_ || !replacements_.empty()) return false;
        // enabler.textures.raws is a vector of owning SDL_Surface pointers.
        // Preserve the vector storage, free-list holes and all numeric IDs.
        uintptr_t raw[3];
        std::memcpy(raw, reinterpret_cast<const void *>(enabler + 0x348), sizeof(raw));
        if (raw[1] < raw[0] || raw[2] < raw[1] || (raw[1] - raw[0]) % sizeof(SDL_Surface *))
            return false;
        if (!raw[0] && raw[1]) return false;

        Api api{};
        if (!bind(stock, release_stock_, "SDL_FreeSurface") ||
            !bind(stock, api.lock, "SDL_LockSurface") ||
            !bind(stock, api.unlock, "SDL_UnlockSurface") ||
            !bind(stock, api.color, "SDL_GetSurfaceColorMod") ||
            !bind(stock, api.alpha, "SDL_GetSurfaceAlphaMod") ||
            !bind(stock, api.blend, "SDL_GetSurfaceBlendMode") ||
            !bind(stock, api.keyed, "SDL_HasColorKey") ||
            !bind(stock, api.key, "SDL_GetColorKey") ||
            !bind(compat, release_compat_, "SDL_FreeSurface") ||
            !bind(compat, api.create, "SDL_CreateRGBSurfaceWithFormat") ||
            !bind(compat, api.set_color, "SDL_SetSurfaceColorMod") ||
            !bind(compat, api.set_alpha, "SDL_SetSurfaceAlphaMod") ||
            !bind(compat, api.set_blend, "SDL_SetSurfaceBlendMode") ||
            !bind(compat, api.set_key, "SDL_SetColorKey") ||
            !bind(compat, api.set_clip, "SDL_SetClipRect") ||
            !bind(compat, api.set_palette, "SDL_SetPaletteColors")) return false;

        const size_t count = (raw[1] - raw[0]) / sizeof(SDL_Surface *);
        replacements_.reserve(count + std::size(graphics->tex));
        converted_.reserve(count + std::size(graphics->tex));
        auto **slots = reinterpret_cast<SDL_Surface **>(raw[0]);
        for (size_t i = 0; i < count; ++i)
            if (!stage(api, &slots[i])) return false;

        // The mouse, title and logo images are stored outside textures.raws.
        // DF promotes each cached_texturest on first draw. Only the surface
        // variant (1) owns an SDL_Surface; leave its dimensions and tag intact.
        for (auto &cached : graphics->tex) {
            if (cached[16] == 1 && !stage(api, cached + 8)) return false;
        }
        ready_ = true;
        return true;
    } catch (...) {
        return false;
    }

    void commit() noexcept {
        if (!ready_) return;
        for (const auto &entry : replacements_)
            std::memcpy(entry.slot, &entry.surface, sizeof(entry.surface));
        replacements_.clear();
        ready_ = false;
        // Drop only the references held by these two tables. Any remaining
        // external references still belong to the original allocator.
        for (const auto &[src, dst] : converted_) {
            if (src->flags & SDL_DONTFREE) continue;
            const int refs = src->refcount < dst->refcount ? src->refcount : dst->refcount;
            for (int i = 0; i < refs; ++i) release_stock_(src);
        }
        converted_.clear();
    }
};

} // namespace dfcn::sdl
#endif
