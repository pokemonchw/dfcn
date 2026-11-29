// The option and its full operand are captured together, before the renderer
// can give two different units the same visible abbreviation.
for (const auto &draw : portrait_draws) {
    const auto &caption = draw.ranged_target;
    if (!caption || draw.x < 0 || draw.x >= gps_->dimx || draw.y < 0 || draw.y >= gps_->dimy ||
            (only_y >= 0 && draw.y != only_y) || draw.draw_dimx != gps_->dimx ||
            draw.draw_dimy != gps_->dimy || draw.draw_grid != gps_->screen ||
            (screen_override && screen_override != draw.draw_grid)) continue;
    int right = std::min(caption->right, gps_->dimx);
    if (draw.draw_clip) right = std::min(right, draw.draw_clip->x + draw.draw_clip->w);
    if (occluding_frame && draw.y >= occluding_frame->y &&
            draw.y < occluding_frame->y + occluding_frame->h &&
            draw.x < occluding_frame->x + occluding_frame->w)
        right = std::min(right, occluding_frame->x);
    const int end = std::min(right, draw.x + static_cast<int>(draw.source.size()));
    if (end <= draw.x || caption->prefix_bytes > draw.source.size()) continue;
    bool visible = true;
    for (int x = draw.x; x < end; ++x) {
        bool top = false;
        const auto *cell = cell_at(x, draw.y, &top);
        if (!cell || top || (cell[0] ? cell[0] : ' ') !=
                static_cast<unsigned char>(draw.source[x - draw.x])) {
            visible = false;
            break;
        }
    }
    if (!visible) continue;

    std::string prefix_target;
    if (caption->prefix_bytes) {
        const auto written = std::string_view(draw.source).substr(0, caption->prefix_bytes);
        const auto prefix = adventure_conflict_prefix(written);
        if (!prefix || prefix->identity_offset != written.size()) continue;
        if (!prefix->label.empty()) {
            auto label = exact_literal_translation("Adventure ranged prefix: " + std::string(prefix->label));
            if (!label) continue;
            prefix_target = *label;
        }
        prefix_target += "：";
    }
    const bool tile = caption->tile;
    const auto verb = caption->verb;
    std::string_view field = caption->body;
    std::string body_target;
    if (!field.empty()) {
        if (!verb.empty()) {
            if (!field.starts_with(verb) || field.size() <= verb.size() || field[verb.size()] != ' ') continue;
            field.remove_prefix(verb.size() + 1);
        }
        std::optional<std::string> translated;
        if (field.empty()) translated = "";
        else if (tile) {
            translated = RULESETS.translate_tile_description(native_text_to_utf8(field));
            if (!translated) translated = exact_literal_translation(field);
            if (!translated) translated = translate_ui_message_capture(field, false);
        } else if (caption->unit && caption->unit->source == field) {
            const auto &unit = *caption->unit;
            if (unit.ready) translated = unit.target;
            else {
                const auto binding = g_native_graphics_read_view && !DfhackTranslationThreadScope::active
                    ? prepare_native_unit_identity_source_binding(field, caption->unit_string,
                        unit.semantic_key, &unit)
                    : native_unit_identity_source_binding(field, caption->unit_string, unit.semantic_key);
                if (binding && binding->ready) translated = binding->target;
            }
        }
        if (!tile && !field.empty() && (!caption->unit || caption->unit->semantic_key.empty())) {
            // A formatter can publish its original bytes when it could not
            // bind a role/name append. Re-reading that same publication would
            // hide the complete unit grammar behind an English pass-through.
            NativeUnitIdentityRenderScope resolve_fields;
            if (!translated || *translated == native_text_to_utf8(field))
                translated = translate_adventure_target_text(field, 'n');
        }
        if (verb.empty()) body_target = translated ? *translated : native_text_to_utf8(field);
        else {
            std::string key(verb);
            if (!field.empty()) key += tile ? " {s}" : " {n}";
            const auto action = std::find_if(adventure_item_action_rules_.begin(), adventure_item_action_rules_.end(),
                [&](const Rule &rule) { return rule.source == key; });
            if (action == adventure_item_action_rules_.end()) continue;
            if (field.empty()) body_target = action->target;
            else {
                if (!translated) translated = native_text_to_utf8(field);
                const std::vector<std::optional<std::string>> resolved{std::move(translated)};
                body_target = fill_template(*action, {std::string(field)}, &capture_translations_, nullptr, &resolved);
            }
        }
    }
    if (prefix_target.empty() && body_target.empty()) continue;
    Match row{draw.x, draw.y, end - draw.x, kUiMessageRule, prefix_target + body_target,
        draw.source.substr(0, end - draw.x)};
    row.native_adventure_choice_row = true;
    row.layout_x = draw.x;
    row.layout_length = right - draw.x;
    row.layout_clip_right = right;
    row.layout_left = true;
    row.layout_ellipsize = true;
    row.layout_foreground_rgb = draw.foreground_rgb;
    if (!prefix_target.empty()) {
        const auto *cell = draw.draw_grid + (static_cast<size_t>(draw.x) * gps_->dimy + draw.y) * 8;
        const int color = (cell[1] << 16) | (cell[2] << 8) | cell[3];
        std::vector<uint32_t> glyphs;
        if (decode_utf8(row.target, glyphs)) {
            row.layout_glyph_foreground_rgb.assign(glyphs.size(), draw.foreground_rgb);
            if (decode_utf8(prefix_target, glyphs))
                std::fill_n(row.layout_glyph_foreground_rgb.begin(), glyphs.size(), color);
        }
    }
    const auto overlaps = [&](const Match &other) {
        return other.y == draw.y && other.x < end && draw.x < other.x + other.length;
    };
    std::erase_if(result, overlaps);
    std::erase_if(untranslated_help_rows, overlaps);
    result.push_back(std::move(row));
    std::fill_n(screen_rows[draw.y].begin() + draw.x, end - draw.x, ' ');
    std::fill_n(context[draw.y].begin() + draw.x, end - draw.x, ' ');
}
