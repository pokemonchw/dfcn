struct NativeCaravanPickerSites {
    uintptr_t heading, species, from, name;
    uintptr_t unloading, ready, absent;
};

static const NativeCaravanPickerSites &native_caravan_picker_sites() {
    static const auto sites = []() -> NativeCaravanPickerSites {
        const uintptr_t base = native_history_profile_base();
        if (!base) return {};
#ifdef _WIN32
        const auto heading = native_pe_address(base, 0x384a26);
        if (!heading) return {};
        // Both PE renderers keep these three addst calls in the same
        // procedure as the heading, with identical relative positions.
        return {heading, native_pe_address(base, 0x384c4a),
            native_pe_address(base, 0x384c77), native_pe_address(base, 0x384cad),
            heading + (0x39343e - 0x38d9f6), heading + (0x39348b - 0x38d9f6),
            heading + (0x3934db - 0x38d9f6)};
#else
        return {native_reference_address(base, 0x9d0200),
            native_reference_address(base, 0x9d0cf7), native_reference_address(base, 0x9d0d35),
            native_reference_address(base, 0x9d0d6d), native_reference_address(base, 0x9d1a06),
            native_reference_address(base, 0x9d1a7e), native_reference_address(base, 0x9d274e)};
#endif
    }();
    return sites;
}

// The chooser and the unavailable-trade page are mutually exclusive.
// Both precede the trade controls and have their own complete UI messages.
void Overlay::append_fortress_caravan_picker_fields(std::vector<std::string> &rows,
        std::vector<Match> &matches, int only_y, bool raw_layer) const {
    if (!gps_ || gps_->dimx <= 0 || gps_->dimy <= 0 ||
            rows.size() != static_cast<size_t>(gps_->dimy)) return;
    const auto &sites = native_caravan_picker_sites();
    if (!sites.heading) return;
    const auto draws = captured_native_drawn_text_view();
    const auto fixed_message = [&](const NativeDrawnTextRow &draw) {
        const auto caller = draw.native_caller;
        return caller && ((caller == sites.heading &&
                draw.source == "Select a merchant group to trade with:") ||
            (caller == sites.unloading && draw.source == "My apologies, but we're still unloading.") ||
            (caller == sites.ready && draw.source == "We'll be ready soon!") ||
            (caller == sites.absent && draw.source == "There are no merchants present with which to trade."));
    };
    if (std::none_of(draws.begin(), draws.end(), fixed_message)) return;
    auto context = rows;
    for (int y = 0; y < gps_->dimy; ++y) {
        if (rows[y].size() != static_cast<size_t>(gps_->dimx)) return;
        for (int x = 0; x < gps_->dimx; ++x) {
            const auto ch = visible_char_at(x, y);
            context[y][x] = ch ? static_cast<char>(ch) : ' ';
        }
    }
    const auto visible_end = [&](const NativeDrawnTextRow &draw, int right) {
        if (draw.draw_clip) right = std::min(right, draw.draw_clip->x + draw.draw_clip->w);
        return static_cast<int>(std::min<int64_t>(right,
            int64_t(draw.x) + static_cast<int64_t>(draw.source.size())));
    };
    const auto current = [&](const NativeDrawnTextRow &draw, int right) {
        if (draw.x < 0 || draw.x >= right || draw.y < 0 || draw.y >= gps_->dimy ||
                draw.draw_dimx != gps_->dimx || draw.draw_dimy != gps_->dimy ||
                draw.source.empty()) return false;
        const int end = visible_end(draw, right);
        if (end <= draw.x || context[draw.y].compare(draw.x, end - draw.x,
                draw.source, 0, end - draw.x) != 0) return false;
        for (int x = draw.x; x < end; ++x) {
            const size_t tile = static_cast<size_t>(x) * gps_->dimy + draw.y;
            const auto origin = native_text_grid_origin(*gps_, tile,
                native_ui_top_layer_at(*gps_, tile));
            if (origin.grid != draw.draw_grid || origin.top_layer != draw.top_layer)
                return false;
        }
        return true;
    };
    const auto first = std::find_if(draws.begin(), draws.end(), [&](const auto &draw) {
        return fixed_message(draw) && current(draw, gps_->dimx);
    });
    if (first == draws.end()) return;
    const NativePanelBorders borders(*gps_);
    auto panel = native_panel_interior(borders, *gps_, first->x, visible_end(*first, gps_->dimx), first->y);
    // The native caller already establishes this window's ownership. A
    // clipped outer border must not disable translation of its visible rows.
    if (!panel && first->draw_clip) {
        const auto &clip = *first->draw_clip;
        const int left = std::max(0, clip.x), top = std::max(0, clip.y);
        const int end_x = std::min(gps_->dimx, clip.x + clip.w);
        const int end_y = std::min(gps_->dimy, clip.y + clip.h);
        if (left <= first->x && top <= first->y &&
                end_x > first->x && end_y > first->y)
            panel = SDL_Rect{left, top, end_x - left, end_y - top};
    }
    if (!panel) return;
    const int right = panel->x + panel->w, bottom = panel->y + panel->h;
    const auto append = [&](int x, int y, int end, int clip_right,
            const std::string &target, bool untranslated, const std::vector<int> &colors = {}) {
        if (x < panel->x || y < panel->y || y >= bottom || end <= x ||
                end > right || clip_right <= x || clip_right > right) return;
        const auto emit = [&](int start, int last, bool visible) {
            if (only_y < 0 || only_y == y) {
                Match match{start, y, last - start, kFortressDepotFieldRule,
                    visible ? target : std::string{},
                    context[y].substr(start, last - start)};
                match.native_hover_untranslated = visible && untranslated;
                if (visible && !colors.empty() && colors.front() >= 0) {
                    match.layout_glyph_foreground_rgb = colors;
                    match.layout_foreground_rgb = colors.front();
                }
                match.layout_x = x;
                match.layout_y = y;
                match.layout_length = clip_right - x;
                match.layout_clip_right = clip_right;
                match.layout_left = true;
                match.layout_prepared = true;
                match.layout_line_height_pixels = gps_->tile_pixel_y;
                matches.push_back(std::move(match));
            }
            std::fill(rows[y].begin() + start, rows[y].begin() + last, ' ');
        };
        if (rows[y].compare(x, end - x, context[y], x, end - x) == 0)
            emit(x, end, true);
        else if (raw_layer) {
            bool painted = false;
            for (int at = x; at < end;) {
                while (at < end && rows[y][at] != context[y][at]) ++at;
                const int start = at;
                while (at < end && rows[y][at] == context[y][at]) ++at;
                if (start < at) { emit(start, at, !painted); painted = true; }
            }
        }
    };
    // Each of these calls draws a single color. The paragraph catalog needs
    // a foreground for every source byte, including any clipped suffix.
    for (const auto &draw : draws) {
        if (!fixed_message(draw) || draw.draw_grid != first->draw_grid ||
                draw.draw_epoch != first->draw_epoch || !current(draw, right)) continue;
        std::vector<int> colors;
        const auto target = translate_help_paragraph(draw.source,
            std::vector<int>(draw.source.size(), draw.foreground_rgb), colors, true, -1, true);
        if (target) append(draw.x, draw.y, visible_end(draw, right), right, *target, false, colors);
    }
    if (first->native_caller != sites.heading || !sites.species || !sites.from || !sites.name) return;
    for (const auto &anchor : draws) {
        // An empty plural advances no cells. Only then does the connector
        // start in the same column as the heading and own the whole row.
        if ((anchor.native_caller != sites.species && anchor.native_caller != sites.from) ||
                anchor.x != first->x || anchor.draw_grid != first->draw_grid ||
                anchor.draw_epoch != first->draw_epoch || anchor.y <= first->y ||
                anchor.y >= bottom || !current(anchor, right)) continue;
        const NativeDrawnTextRow *species = anchor.native_caller == sites.species ? &anchor : nullptr;
        const auto following = [&](uintptr_t caller, int x) -> const NativeDrawnTextRow * {
            for (const auto &draw : draws)
                if (draw.native_caller == caller && draw.y == anchor.y && draw.x == x &&
                        draw.draw_grid == anchor.draw_grid && draw.draw_epoch == anchor.draw_epoch &&
                        current(draw, right)) return &draw;
            return nullptr;
        };
        constexpr std::string_view connector = " from ";
        const int from_x = anchor.x + (species ? static_cast<int>(species->source.size()) : 0);
        const auto *from = species ? following(sites.from, from_x) : &anchor;
        if (from && from->source != connector) continue;
        const int name_x = from_x + static_cast<int>(connector.size());
        const auto *name = from ? following(sites.name, name_x) : nullptr;
        // Recover a clipped suffix from the snapshot, never a visible field
        // that has been replaced by another layer.
        const auto &identity = anchor.caravan_entity_name;
        const int row_right = anchor.draw_clip
            ? std::min(right, anchor.draw_clip->x + anchor.draw_clip->w) : right;
        if (!from && from_x < row_right) continue;
        if (!name) {
            if (!identity) continue;
            const bool has_text = identity->has_name ? !identity->native_name.empty() : species != nullptr;
            if (has_text && name_x < row_right) continue;
        }
        const std::string species_source = species ? species->source : std::string{};
        auto race = species ? translate_creature_descriptor(species_source, true)
            : std::optional<std::string>(std::string{});
        if (!race) race = exact_literal_translation(species_source);
        const std::string &name_source = name ? name->source : identity->native_name;
        std::optional<std::string> civilization;
        // OriginalName leaves the old plural in the buffer for has_name=false.
        // A present name with no visible groups clears it. Neither is a place.
        if (name_source.empty() || (identity && !identity->has_name)) {
            civilization = std::string{};
        } else {
            if (identity && identity->entity_id >= 0 && identity->native_name == name_source)
                civilization = translate_history_entity_name(*identity, identity->entity_id);
            if (!civilization) civilization = translate_civilization_reference(name_source);
            if (!civilization) civilization = transliterate_site_spelling(name_source);
        }
        const auto *last = name ? name : from ? from : &anchor;
        const int end = visible_end(*last, right);
        const auto origin = civilization ? *civilization : native_text_to_utf8(name_source);
        std::string target = origin.empty() ? "" : "来自" + origin + "的";
        target += (race ? *race : native_text_to_utf8(species_source)) + "商队";
        int clip_right = row_right;
        if (const auto button = native_button_text_span(*gps_, anchor.x, end, anchor.y))
            clip_right = std::min(clip_right, button->second);
        append(anchor.x, anchor.y, end, clip_right, target, !race || !civilization);
    }
}
