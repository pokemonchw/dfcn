// The fortress call to announcement_handlerst's modal renderer owns the
// frame, portrait, markup and confirmation button as one submission.
static NativeCallHook g_native_fortress_popup_hook;
using NativeFortressPopupDrawFn = void (*)(uintptr_t, int32_t, int32_t);
static NativeFortressPopupDrawFn g_native_fortress_popup_original = nullptr;
static NativeUiLayerTarget g_native_fortress_popup_target;
static NativeAnnouncementPopup g_native_fortress_popup;
static SDL_Rect g_native_fortress_popup_frame{};
static constexpr int kNativeMadeArtifact = 86;

static int native_fortress_popup_translation_type(std::string_view source) {
    // The popup queue stores only strings. Match the complete producer's
    // artifact-name/item boundary, including its empty creator form.
    constexpr std::string_view verb = "has created ";
    size_t name = verb.size();
    if (!source.starts_with(verb)) {
        const auto predicate = source.find(" has created ");
        if (predicate == std::string_view::npos) return -1;
        name = predicate + 1 + verb.size();
    }
    const auto item = source.find(", a ", name);
    if (item != std::string_view::npos && item > name &&
            source.find('!', item + 4) != std::string_view::npos) return kNativeMadeArtifact;
    return -1;
}

static void native_fortress_popup_begin_frame() {
    g_native_fortress_popup_layer.ready = false;
    g_native_fortress_popup_layer.frames.clear();
}

static void native_fortress_popup_release_layer() {
    g_native_fortress_popup_target.release();
    g_native_fortress_popup_layer = {};
    g_native_fortress_popup = {};
    g_native_fortress_popup_frame = {};
}

static void native_fortress_popup_draw(uintptr_t manager, int32_t left, int32_t right) {
    NativeInputCallbackScope callback;
    TranslationStateScope translation;
    const auto original = g_native_fortress_popup_original;
    if (!original) return;
    auto *gps = native_graphics_owner();
    auto &layer = g_native_fortress_popup_layer;
    const auto prepare = [&] {
        if (!manager || !gps || !gps->screen || !gps->screen_top ||
                g_native_fortress_popup_write_graphics) return false;
        auto popup = native_announcement_popup(manager);
        if (!popup) return false;
        // The embark introduction has its own document layout on the native grid.
        // Every other queue entry shares this renderer and its modal input owner.
        const auto source = native_announcement_display_source(popup->source);
        if ((source.ends_with("Strike the earth!") &&
                source.find(" Outpost: You have arrived.") != std::string::npos) ||
            (source.ends_with("Will you strike the earth again?") &&
                source.find(" Outpost Revisited: You have returned.") != std::string::npos))
            return false;
        // Use the renderer's own integer midpoint and portrait reservation.
        // The hitbox uses these same native coordinates in the feed handler.
        const int center = static_cast<int>((int64_t(left) + right) / 2);
        const int rows = popup->max_y + 8;
        const SDL_Rect frame{center - (popup->portrait ? 32 : 26),
            popup->grid_height / 2 - rows / 2, popup->portrait ? 66 : 54,
            std::max(rows, popup->portrait ? 10 : 0)};
        const auto visible = native_notification_visible_bounds(*gps,
            frame.x, frame.y, int64_t(frame.x) + frame.w - 1, frame.y + frame.h - 1);
        if (!visible || !NativeDfhackLayerNativeRenderer::current().sdl) return false;
        layer.foreground.prepare(*gps);
        native_ui_detach_map_output(*layer.foreground.graphics());
        layer.foreground.clear(*visible);
        layer.frames.assign(1, *visible);
        g_native_fortress_popup_frame = frame;
        g_native_fortress_popup = std::move(*popup);
        return true;
    };
    bool isolated = false;
    try { isolated = prepare(); } catch (...) {}
    if (!isolated) {
        callback.call_native([&] { original(manager, left, right); });
        return;
    }
    {
        NativeUiGridBinding output(gps, *layer.foreground.graphics());
        struct WriteScope {
            explicit WriteScope(const graphicst *graphics) {
                g_native_fortress_popup_write_graphics = graphics;
            }
            ~WriteScope() { g_native_fortress_popup_write_graphics = nullptr; }
        } writing(gps);
        callback.call_native([&] { original(manager, left, right); });
        layer.foreground.graphics()->top_in_use = gps->top_in_use;
    }
    layer.ready = true;
}

static bool install_native_fortress_popup_layer_hook() {
    if (g_native_fortress_popup_hook.installed) return true;
    constexpr const char *label = "Native fortress announcement modal draw";
    const auto base = native_history_profile_base();
    const auto site = native_reference_address(base, 0x3fb4ed);
    std::array<unsigned char, 5> call{};
    if (!site || !native_history_copy_bytes(site, call.data(), call.size()) || call[0] != 0xe8)
        return false;
    int32_t displacement = 0;
    std::memcpy(&displacement, call.data() + 1, sizeof(displacement));
    const auto target = site + call.size() + displacement;
    // Match the popup's argument-preserving prologue before using the direct
    // call operand. The shared renderer also has callers outside fortress.
    constexpr unsigned char prefix[]{0x48,0x89,0x5c,0x24,0x10,0x48,0x89,0x6c,0x24,0x18,
        0x48,0x89,0x74,0x24,0x20,0x57,0x41,0x54,0x41,0x55,0x41,0x56,0x41,0x57,0x48,0x83,0xec,0x70};
    std::array<unsigned char, sizeof(prefix)> entry{};
    if (target < base || !native_history_copy_bytes(target, entry.data(), entry.size()) ||
            !std::equal(entry.begin(), entry.end(), std::begin(prefix))) return false;
    g_native_fortress_popup_original = reinterpret_cast<NativeFortressPopupDrawFn>(target);
    return g_native_fortress_popup_hook.install(base, {{site - base, target - base,
        reinterpret_cast<const void *>(&native_fortress_popup_draw)}}, label);
}

static void uninstall_native_fortress_popup_layer_hook() {
    if (g_native_fortress_popup_hook.uninstall("Native fortress announcement modal restore")) {
        g_native_fortress_popup_original = nullptr;
        native_fortress_popup_release_layer();
    }
}

void Overlay::render_native_fortress_popup_layer(SDL_Renderer *renderer) {
    auto &layer = g_native_fortress_popup_layer;
    const auto &visible = layer.frames.front();
    auto *graphics = layer.foreground.graphics();
    if (!config_.enabled || !face_ || rules_.empty() ||
            graphics->tile_pixel_x <= 0 || graphics->tile_pixel_y <= 0) {
        NativeDfhackLayerRendererGrid input(layer.native_renderer, *graphics);
        native_ui_paint_grid(layer, renderer, {}, &visible);
        return;
    }
    struct ViewScope {
        Overlay &overlay;
        graphicst *previous;
        ViewScope(Overlay &owner, graphicst *view)
            : overlay(owner), previous(owner.bind_render_graphics(view)) {}
        ~ViewScope() { overlay.bind_render_graphics(previous); }
    } view(*this, graphics);
    const auto &popup = g_native_fortress_popup;
    const auto &frame = g_native_fortress_popup_frame;
    const int tile_w = graphics->tile_pixel_x, tile_h = graphics->tile_pixel_y;
    const int origin_x = (graphics->screen_pixel_x - tile_w * graphics->dimx) / 2;
    const int origin_y = (graphics->screen_pixel_y - tile_h * graphics->dimy) / 2;
    const auto pixels = [&](const SDL_Rect &box) {
        return SDL_Rect{origin_x + box.x * tile_w, origin_y + box.y * tile_h,
            box.w * tile_w, box.h * tile_h};
    };
    const auto source_cells = [&](int x, int y, int width) {
        std::string source;
        source.reserve(width);
        for (int col = x; col < x + width; ++col) {
            bool top = false;
            const auto *cell = cell_at(col, y, &top);
            source.push_back(cell && cell[0] ? static_cast<char>(cell[0]) : ' ');
        }
        return source;
    };

    std::vector<Match> matches;
    try {
        const SDL_Rect body{frame.x + (popup.portrait ? 14 : 2), frame.y + 2,
            std::min(popup.width, 50), frame.h - 6};
        SDL_Rect text{};
        if (SDL_IntersectRect(&body, &visible, &text) && !popup.words.empty()) {
            std::vector<int> colors;
            const int type = native_fortress_popup_translation_type(
                native_announcement_display_source(popup.source));
            if (const auto target = translate_announcement_popup_body(popup, colors, type)) {
                std::vector<std::string> rows(graphics->dimy);
                std::vector<Match> spans;
                for (int y = text.y; y < text.y + text.h; ++y) {
                    rows[y].assign(graphics->dimx, ' ');
                    Match span{text.x, y, text.w, kUiMessageRule, {},
                        source_cells(text.x, y, text.w)};
                    span.layout_native_clip = pixels(text);
                    span.native_announcement_popup = true;
                    spans.push_back(std::move(span));
                }
                const int right = text.x + text.w;
                append_bounded_paragraph(std::move(spans), *target, rows, matches, -1,
                    right, right, colors, false, text.x);
            }
        }
    } catch (...) { matches.clear(); }

    try {
        const int center = (frame.x * 2 + frame.w - 1) / 2;
        const int x = center - 1, y = frame.y + frame.h - 3;
        if (x >= visible.x && x + 4 <= visible.x + visible.w &&
                y >= visible.y && y < visible.y + visible.h) {
            const std::string source = popup.has_more ? "More" : "Okay";
            if (source_cells(x, y, 4) == source) {
                if (const auto target = exact_literal_translation(source)) {
                    Match caption{x, y, 4, kUiMessageRule, *target, source};
                    const SDL_Rect inside{center - 2, y, 6, 1};
                    SDL_Rect button{};
                    SDL_IntersectRect(&inside, &visible, &button);
                    caption.layout_x = inside.x;
                    caption.layout_y = y;
                    caption.layout_length = inside.w;
                    caption.layout_fixed_baseline = true;
                    caption.layout_prepared = true;
                    caption.layout_native_clip = pixels(button);
                    matches.push_back(std::move(caption));
                }
            }
        }
    } catch (...) {}

    {
        NativeDfhackLayerRendererGrid input(layer.native_renderer, *graphics);
        native_ui_paint_grid(layer, renderer, matches, &visible);
    }
    for (const auto &match : matches) draw_match(renderer, match);
}

static void native_fortress_popup_present_layer(SDL_Renderer *renderer) {
    auto &layer = g_native_fortress_popup_layer;
    if (!layer.ready) return;
    const auto native = NativeDfhackLayerNativeRenderer::current();
    if (!native.object || native.sdl != renderer) return;
    layer.native_renderer = native.object;
    layer.renderer = renderer;
    native_ui_present_layer(layer, g_native_fortress_popup_target, renderer,
        [](SDL_Renderer *output) { g_overlay.render_native_fortress_popup_layer(output); });
}
