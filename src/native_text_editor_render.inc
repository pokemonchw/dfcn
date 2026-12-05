void Overlay::render_native_editor(SDL_Renderer *renderer) {
    try {
        if (!g_native_editor_has_target.load(std::memory_order_relaxed) ||
                !renderer || !gps_ || gps_->tile_pixel_x <= 0 || gps_->tile_pixel_y <= 0 ||
                !SDL_GetKeyboardFocus()) return;
        SDL_Rect field{};
        size_t caret = 0, anchor = 0;
        NativeString *target = nullptr;
        std::string text;
        std::vector<NativeEditorPosition> positions;
        int foreground = 0xffffff;
        const auto screen = native_current_viewscreen();
#ifdef _WIN32
        const auto *burrow = native_burrow_edit_target();
        bool burrow_focused = false;
#endif
        const int tile_x = gps_->tile_pixel_x, tile_y = gps_->tile_pixel_y;
        NativeUiLayerSdlState sdl(renderer);
        const bool logical_events = sdl.logical_width > 0 && sdl.logical_height > 0;
        const int event_width = logical_events ? sdl.logical_width : 4096;
        const int event_height = logical_events ? sdl.logical_height : 4096;
        int window_x0 = 0, window_y0 = 0, window_x1 = event_width, window_y1 = event_height;
        if (logical_events) {
            SDL_RenderLogicalToWindow(renderer, 0, 0, &window_x0, &window_y0);
            SDL_RenderLogicalToWindow(renderer, static_cast<float>(event_width),
                static_cast<float>(event_height), &window_x1, &window_y1);
        }
        {
            std::lock_guard<std::mutex> lock(g_native_editor_mutex);
            auto &editor = g_native_editor;
            if (!native_editor_visible(editor, screen) || editor.cells.w <= 0 ||
                    editor.drawn_positions.empty()) return;
            if (!sdl.bind_composite(gps_->screen_pixel_x, gps_->screen_pixel_y)) return;
            float input_x0 = 0, input_y0 = 0, input_x1 = 0, input_y1 = 0;
            SDL_RenderWindowToLogical(renderer, window_x0, window_y0, &input_x0, &input_y0);
            SDL_RenderWindowToLogical(renderer, window_x1, window_y1, &input_x1, &input_y1);
            const int origin_x = (gps_->screen_pixel_x - gps_->dimx * tile_x) / 2;
            const int origin_y = (gps_->screen_pixel_y - gps_->dimy * tile_y) / 2;
            field = {origin_x + tile_x * editor.cells.x, origin_y + tile_y * editor.cells.y,
                tile_x * editor.cells.w, tile_y};
            editor.hit = field;
            editor.cell_width = tile_x;
            editor.input_scale_x = (input_x1 - input_x0) / event_width;
            editor.input_scale_y = (input_y1 - input_y0) / event_height;
            editor.input_x = input_x0;
            editor.input_y = input_y0;
            caret = editor.caret;
            anchor = editor.anchor;
            target = editor.target;
            text = editor.text;
            positions = editor.drawn_positions;
            foreground = editor.foreground_rgb;
#ifdef _WIN32
            burrow_focused = burrow && editor.target == burrow && !g_native_dfhack_ime_positioned;
#endif
        }
        // ASCII and CP437 stay on the native grid. Draw each Unicode run
        // with the existing font, baseline and foreground at full size.
        DisplayLanguageScope authored(nullptr, true);
        const SDL_Rect clip{field.x, 0, field.w, static_cast<int>(gps_->screen_pixel_y)};
        SDL_RenderSetClipRect(renderer, &clip);
        const int font_pixels = face_ ? unified_font_pixels() : 0;
        std::unordered_map<uint32_t, int> advances;
        for (size_t i = 0; i + 1 < positions.size();) {
            if (positions[i + 1].offset == positions[i].offset + 1) {
                ++i;
                continue;
            }
            const size_t start = i++;
            while (i + 1 < positions.size() && positions[i + 1].offset > positions[i].offset + 1) ++i;
            const int left = positions[start].x, right = positions[i].x;
            const auto run = text.substr(positions[start].offset,
                positions[i].offset - positions[start].offset);
            if (const auto *glyph = get_glyph_texture(renderer, run, right - left)) {
                const SDL_Rect line{field.x + left, field.y, right - left, field.h};
                glyph->draw(renderer, glyph->destination(line, true),
                    static_cast<Uint8>(foreground >> 16), static_cast<Uint8>(foreground >> 8),
                    static_cast<Uint8>(foreground));
            }
            if (!font_pixels) continue;
            FontGlyph previous{};
            int pen = left + 1; // The shared rasterizer gives the run one pixel of left padding.
            for (size_t j = start; j < i; ++j) {
                const auto decoded = decode_utf8_at(text, positions[j].offset);
                if (!decoded) break;
                const auto glyph = resolve_font_glyph(decoded->first);
                const auto bitmap = font_glyph_bitmap(glyph);
                if (!bitmap) break;
                if (config_.font_pixel_grid == 0 && glyph.face == previous.face &&
                        glyph.index && previous.index && FT_HAS_KERNING(glyph.face)) {
                    FT_Vector delta{};
                    FT_Get_Kerning(glyph.face, previous.index, glyph.index, FT_KERNING_DEFAULT, &delta);
                    pen += static_cast<int>(delta.x >> 6);
                }
                if (j != start) positions[j].x = std::clamp(pen, positions[j - 1].x, right);
                pen += bitmap->advance;
                advances.try_emplace(decoded->first, std::max(1,
                    std::max(bitmap->advance, bitmap->left + static_cast<int>(bitmap->width)) + 2));
                previous = glyph;
            }
            positions[i].x = std::clamp(pen, positions[i - 1].x, right);
        }
        const auto x_at = [&](size_t offset) {
            const auto stop = std::lower_bound(positions.begin(), positions.end(), offset,
                [](const NativeEditorPosition &position, size_t byte) { return position.offset < byte; });
            return field.x + (stop == positions.end() ? positions.back().x : stop->x);
        };
        const int selection_left = x_at(std::min(caret, anchor));
        const int selection_right = x_at(std::max(caret, anchor));
        SDL_SetRenderDrawBlendMode(renderer, SDL_BLENDMODE_BLEND);
        if (selection_left < selection_right) {
            const SDL_Rect selection{selection_left, field.y, selection_right - selection_left, field.h};
            SDL_SetRenderDrawColor(renderer, 63, 133, 214, 112);
            SDL_RenderFillRect(renderer, &selection);
        }
        int caret_x = x_at(caret);
        {
            std::lock_guard<std::mutex> lock(g_native_editor_mutex);
            auto &editor = g_native_editor;
            if (editor.target == target && editor.screen == screen && editor.text == text &&
                    !editor.drawn_positions.empty() &&
                    editor.drawn_positions.front().offset == positions.front().offset &&
                    editor.drawn_positions.back().offset == positions.back().offset) {
                editor.mouse_positions = std::move(positions);
                if (editor.font_pixels != font_pixels) {
                    editor.unicode_advances.clear();
                    editor.font_pixels = font_pixels;
                }
                for (const auto &[codepoint, advance] : advances)
                    editor.unicode_advances.insert_or_assign(codepoint, advance);
            }
        }
#ifdef _WIN32
        if (burrow_focused) {
            if (!SDL_IsTextInputActive()) dfcn_start_text_input();
            int x = 0, y = 0, bottom = 0;
            caret_x = std::min(caret_x, field.x + field.w - 1);
            SDL_RenderLogicalToWindow(renderer, caret_x, field.y, &x, &y);
            SDL_RenderLogicalToWindow(renderer, caret_x, field.y + field.h, &x, &bottom);
            const SDL_Rect rect{x, y, 1, std::max(1, bottom - y)};
            update_ime_popup_anchor(rect);
            SDL_SetTextInputRect(&rect);
            position_native_ime(focused_sdl_window_handle(), rect);
        }
#endif
        if (SDL_GetTicks64() % 1000 < 650) {
            const int stroke = std::max(1, tile_x / 8);
            const SDL_Rect cursor{std::min(caret_x, field.x + field.w - stroke),
                field.y + 1, stroke, std::max(1, field.h - 2)};
            SDL_SetRenderDrawColor(renderer, 245, 245, 245, 255);
            SDL_RenderFillRect(renderer, &cursor);
        }
    } catch (...) {
        // Let the native renderer complete the frame if the overlay fails.
    }
}
