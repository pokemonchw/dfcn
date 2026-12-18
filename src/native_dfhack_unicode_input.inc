static constexpr char native_dfhack_unicode_widgets[] =
#include "dfhack_text_commit.inc"
#include "dfhack_dwarftalk_input.inc"
#include "dfhack_unicode_widgets.inc"
;
static std::atomic<NativeDfhackLuaState *> g_native_dfhack_unicode_lua{nullptr};

static void install_native_dfhack_unicode_widgets(NativeDfhackLuaState *state) {
    if (g_native_dfhack_unicode_lua.exchange(state, std::memory_order_acq_rel) == state) return;
    const auto &api = g_native_dfhack_sitemap_lua_api;
    if (!api.loadbuffer || !api.pcall) return;
    if (api.loadbuffer(state, native_dfhack_unicode_widgets,
            sizeof(native_dfhack_unicode_widgets) - 1, "=dfcn-dfhack-unicode", "t") == 0 &&
            api.pcall(state, 0, 0, 0, 0, nullptr) == 0) return;
    size_t length = 0;
    if (const char *error = api.stack.tolstring(state, -1, &length))
        log_line("WARN", "DFHack Unicode widgets: " + std::string(error, length));
}

static void attach_native_dfhack_whisperer_renderer(NativeDfhackLuaState *state,
        int caller_depth, bool from_window = false) {
    static thread_local auto next = std::chrono::steady_clock::time_point{};
    const auto now = std::chrono::steady_clock::now();
    if (now < next) return;
    const auto &api = g_native_dfhack_sitemap_lua_api;
    if (!api.loadbuffer || !api.pcall) return;
    const auto &stack = api.stack;
    NativeDfhackLuaDebug caller{};
    if (!stack.getstack(state, caller_depth, &caller) ||
            !stack.getinfo(state, "S", &caller)) return;
    const auto source = native_dfhack_lua_text(caller.source, 32768);
    if (!source || !source->starts_with('@')) return;
    const auto suffix = from_window ? "/scripts_modinstalled/gui/whisperer.lua"
        : "/scripts_modinstalled/internal/dfcn-dwarf-whisperer/painter.lua";
    if (!native_dfhack_lua_source_key(*source).ends_with(suffix)) return;
    // Preserve the exact script cache key, including case and separators.
    std::string path(source->substr(1));
    if (!from_window) path.replace(path.size() - std::string_view("painter.lua").size(),
        std::string::npos, "renderer.lua");
    next = now + std::chrono::seconds(3);
    NativeDfhackOverlayLuaStackRestore restore{state, stack.gettop(state)};
    // A window can still own the previous Lua closures. Attach the renderer
    // after the current draw returns, with the window and its model intact.
    static constexpr char attach[] = R"lua(
        local path, drawing_path = ...
        local internal = dfhack.internal
        if internal.dfcn_whisperer_pending then return end
        if drawing_path then
            path = dfhack.findScript('internal/dfcn-dwarf-whisperer/renderer')
            if not path then return end
        end
        local function attached()
            local binding = internal.dfcn_whisperer_bind
            if type(binding) ~= 'table' or type(binding.unit_name) ~= 'function' then return false end
            if not drawing_path then return true end
            local entry = internal.scripts[drawing_path]
            local window = entry and entry.env and entry.env.Whisperer
            return window and binding.render and window.render == binding.render
        end
        if attached() then return end
        internal.dfcn_whisperer_pending = dfhack.timeout(1, 'frames', function()
            internal.dfcn_whisperer_pending = nil
            if attached() then return end
            local binding = internal.dfcn_whisperer_bind
            if type(binding) == 'table' and type(binding.attach) == 'function' then
                return binding.attach(drawing_path)
            end
            local env = setmetatable({}, {__index = dfhack.BASE_G})
            local chunk, err = loadfile(path, 't', env)
            if not chunk then dfhack.printerr(err); return end
            -- Older packages guard initialization with unit_name alone.
            internal.dfcn_whisperer_bind = nil
            chunk(drawing_path)
        end)
    )lua";
    if (api.loadbuffer(state, attach, sizeof(attach) - 1, "=dfcn-whisperer-attach", "t") == 0) {
        api.pushstring(state, from_window ? nullptr : path.c_str());
        api.pushstring(state, from_window ? path.c_str() : nullptr);
        api.pcall(state, 2, 0, 0, 0, nullptr);
    }
}

static std::optional<std::string> translate_native_dfhack_name(
        NativeDfhackLuaState *state, const std::string &source, bool generated_squad) {
    const auto &api = g_native_dfhack_sitemap_lua_api;
    if (source.empty() || !api.get_df_object || !api.language_name_identity)
        return std::nullopt;
    api.rawgeti(state, 6, 3);
    if (api.stack.type(state, -1) != 7) return std::nullopt;
    const auto address = reinterpret_cast<uintptr_t>(
        api.get_df_object(state, api.language_name_identity, -1, false));
    const auto base = native_history_profile_base();
    NativeUnitIdentity identity;
    std::array<int32_t, 7> words;
    if (!base || !address || !capture_native_history_name(base, address, identity.name, &words) ||
            !identity.name.has_name) return std::nullopt;
    if (generated_squad) {
        // The extension passes squad.name only for rows with an empty alias.
        const auto original = reconstruct_site_english_name(identity.name);
        if (!original || *original != source) return std::nullopt;
        return g_overlay.translate_generated_squad_name(&identity.name, source);
    }
    identity.native_name = source;
    identity.form = NativeUnitIdentityForm::NameOnly;
    identity.native_name_words_valid = capture_native_unit_identity_name_words(
        address, identity.name, identity.native_name_words, &words);
    auto target = g_overlay.translate_native_unit_identity(identity);
    return target && *target != native_text_to_utf8(source) ? std::move(target) : std::nullopt;
}

// Extra Lua paint arguments are ignored by DFHack. Its normal paint calls
// still write the pens and backgrounds into the same private UI frame.
static void capture_native_dfhack_unicode_widgets(NativeDfhackLuaState *state) {
    const auto &api = g_native_dfhack_sitemap_lua_api;
    const auto &stack = api.stack;
    const int kind = stack.type(state, 6);
    if (kind == 5) {
        if (!api.rawset) return;
        api.rawgeti(state, 6, 1);
        const auto op = native_dfhack_overlay_lua_string(state, -1, std::string_view("translate").size());
        stack.settop(state, 6);
        if (op == "copy") {
            api.rawgeti(state, 6, 2);
            const auto text = native_dfhack_overlay_lua_string(state, -1, 1u << 20);
            if (!text || text->find('\0') != std::string::npos) return;
            std::string unicode;
            for (size_t at = 0; at < text->size();) {
                if (const auto decoded = decode_utf8_at(*text, at)) {
                    unicode.append(*text, at, decoded->second);
                    at += decoded->second;
                } else {
                    unicode += cp437_to_utf8(std::string_view(*text).substr(at, 1));
                    ++at;
                }
            }
            SDL_SetClipboardText(unicode.c_str());
        } else if (op == "paste") {
            std::unique_ptr<char, decltype(&SDL_free)> text(SDL_GetClipboardText(), SDL_free);
            if (!text || !contains_non_ascii_codepoint(text.get())) return;
            api.pushstring(state, "result");
            api.pushstring(state, text.get());
            api.rawset(state, 6);
        } else if (op == "match" && g_overlay.translation_enabled()) {
            api.rawgeti(state, 6, 2);
            api.rawgeti(state, 6, 3);
            const auto source = native_dfhack_overlay_lua_string(state, -2, 4096);
            const auto query = native_dfhack_overlay_lua_string(state, -1, 1024);
            if (source && query &&
                    (g_overlay.translated_search_matches("DFHack output: " + *source, *query) ||
                     g_overlay.translated_search_matches(*source, *query))) {
                api.pushstring(state, "result");
                api.pushstring(state, "1");
                api.rawset(state, 6);
            }
        } else if (op == "stockrgb" && g_overlay.translation_enabled() && extensions::enabled()) {
            // Copy plain RGB values only. Never call Lua from the stocks renderer.
            std::array<int, 7> palette;
            if (!api.rawlen || api.rawlen(state, 6) != palette.size() + 1) return;
            for (size_t i = 0; i < palette.size(); ++i) {
                api.rawgeti(state, 6, i + 2);
                if (!stack.isinteger(state, -1)) return;
                const auto rgb = stack.tointegerx(state, -1, nullptr);
                stack.settop(state, 6);
                if (rgb < 0 || rgb > 0xffffff) return;
                palette[i] = static_cast<int>(rgb);
            }
            NativeDfhackLayerWriteScope layer;
            if (layer.valid()) g_native_dfhack_layer_staging.stocks_palette = palette;
        } else if (op == "fields" && g_overlay.translation_enabled() && extensions::enabled()) {
            api.rawgeti(state, 6, 2);
            const bool owns_names = stack.type(state, -1) == 6;
            stack.settop(state, 6);
            if (!owns_names) attach_native_dfhack_whisperer_renderer(state, 1);
            api.pushstring(state, "result");
            api.pushstring(state, "1");
            api.rawset(state, 6);
        } else if ((op == "translate" || op == "activity" || op == "unitname" || op == "squadname") &&
                g_overlay.translation_enabled()) {
            api.rawgeti(state, 6, 2);
            const auto source = native_dfhack_overlay_lua_string(state, -1, 4096);
            if (source) {
                if (op == "translate" && *source == "Dwarf Whisperer")
                    attach_native_dfhack_whisperer_renderer(state, 1);
                if (!extensions::enabled()) return;
                const auto target = (op == "unitname" || op == "squadname")
                    ? translate_native_dfhack_name(state, *source, op == "squadname")
                    : op == "activity" ? g_overlay.translate_dfhack_activity(*source)
                                       : g_overlay.exact_literal_translation(*source);
                if (target) {
                    api.pushstring(state, "result");
                    api.pushstring(state, target->c_str());
                    api.rawset(state, 6);
                }
            }
        }
        return;
    }
    if (kind != 1 && kind != 4) return;
    const auto x = stack.tointegerx(state, 2, nullptr);
    const auto y = stack.tointegerx(state, 3, nullptr);
    if (x < 0 || y < 0 || x >= 1000 || y >= 1000) return;
    NativeDfhackLayerWriteScope layer;
    if (!layer.valid()) return;
    auto &storage = g_native_dfhack_layer_staging;
    if (x >= storage.dimx || y >= storage.dimy) return;
    if (kind == 1) {
        storage.text_cursor = SDL_Point{static_cast<int>(x), static_cast<int>(y)};
        return;
    }
    const auto glyph = native_dfhack_overlay_lua_string(state, 6, 4);
    const auto decoded = glyph ? decode_utf8_at(*glyph, 0) : std::nullopt;
    if (!decoded || decoded->first < 128 || decoded->second != glyph->size()) return;
    // Per-glyph fallback: native paint -> UTF-8 paint -> Painter:string -> widget.
    attach_native_dfhack_whisperer_renderer(state, 3);
    const auto *gps = native_dfhack_graphics();
    if (!gps) return;
    const size_t plane = gps->top_in_use ? 1 : 0;
    storage.planes[plane].unicode[static_cast<size_t>(x) * storage.dimy + y] = decoded->first;
}

static std::optional<NativeTextInputSession> g_native_dfhack_ime_session;
static bool g_native_dfhack_ime_positioned = false;
static uint64_t g_native_dfhack_ime_start_request = 0;

static void release_native_dfhack_ime() {
    if (g_native_dfhack_ime_session &&
            g_native_dfhack_ime_start_request == g_native_ime_start_requests.load(std::memory_order_relaxed))
        g_native_dfhack_ime_session->stop();
    if (g_native_dfhack_ime_positioned) update_ime_composition({});
    g_native_dfhack_ime_session.reset();
    g_native_dfhack_ime_positioned = false;
}

static void update_native_dfhack_ime(SDL_Renderer *renderer) {
    const auto frame = native_dfhack_published_frame();
    auto *window = native_keyboard_focus();
    if (!frame || frame->page_revision != native_dfhack_layer_page_revision() ||
            !frame->text_cursor || !frame->graphics || !window ||
            native_dfhack_switch_disabled()) {
        release_native_dfhack_ime();
        return;
    }
    if (g_native_dfhack_ime_session && !g_native_dfhack_ime_session->owns(window))
        release_native_dfhack_ime();
    const auto &gps = *frame->graphics;
    if (gps.tile_pixel_x <= 0 || gps.tile_pixel_y <= 0) return;
    if (!native_text_input_active()) {
        release_native_dfhack_ime();
        g_native_dfhack_ime_start_request = g_native_ime_start_requests.load(std::memory_order_relaxed);
        NativeTextInputSession session;
        if (!session.start(window)) return;
        g_native_dfhack_ime_session = session;
    }
    const auto cursor = *frame->text_cursor;
    const int logical_x = (gps.screen_pixel_x - gps.dimx * gps.tile_pixel_x) / 2 +
        cursor.x * gps.tile_pixel_x;
    const int logical_y = (gps.screen_pixel_y - gps.dimy * gps.tile_pixel_y) / 2 +
        cursor.y * gps.tile_pixel_y;
    int x = 0, y = 0, right = 0, bottom = 0;
    SDL_RenderLogicalToWindow(renderer, logical_x, logical_y, &x, &y);
    SDL_RenderLogicalToWindow(renderer, logical_x + gps.tile_pixel_x,
        logical_y + gps.tile_pixel_y, &right, &bottom);
    const SDL_Rect rect{x, y, std::max(1, right - x), std::max(1, bottom - y)};
    update_ime_popup_anchor(rect);
    position_sdl_ime_area(rect);
    g_native_dfhack_ime_positioned = true;
}
