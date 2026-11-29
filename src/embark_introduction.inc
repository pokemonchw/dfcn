// Arrival prose is wrapped BEFORE its colored runs reach the grid. Reassemble
// the whole modal, not the English line lengths or its per-color fragments.
void Overlay::append_embark_introduction_matches(std::vector<std::string> &rows,
        std::vector<Match> &matches, int only_y, bool raw_layer) const {
    constexpr std::string_view motto = "Strike the earth!";
    if (raw_layer) {
        // Body colors and the Okay widget can occupy different native layers.
        // Use the current composite as context, but suppress ONLY identical
        // source bytes on the layer whose glyph copies are being intercepted.
        std::vector<std::string> context(rows.size(), std::string(gps_->dimx, ' '));
        for (int y = 0; y < gps_->dimy; ++y)
            for (int x = 0; x < gps_->dimx; ++x) {
                const unsigned char ch = visible_char_at(x, y);
                context[y][x] = ch ? ch : ' ';
            }
        std::vector<Match> document;
        append_embark_introduction_matches(context, document, -1);
        if (!document.empty()) {
            for (const Match &span : document) {
                if (span.length <= 0 || (only_y >= 0 && only_y != span.y)) continue;
                int cursor = 0;
                while (cursor < span.length) {
                    while (cursor < span.length &&
                        rows[span.y][span.x + cursor] != span.source[cursor]) ++cursor;
                    const int start = cursor;
                    while (cursor < span.length &&
                        rows[span.y][span.x + cursor] == span.source[cursor]) ++cursor;
                    if (cursor == start) continue;
                    matches.push_back({span.x + start, span.y, cursor - start,
                        kEmbarkIntroductionRule, {}, span.source.substr(start, cursor - start)});
                    std::fill_n(rows[span.y].begin() + span.x + start, cursor - start, ' ');
                }
            }
            return;
        }
        // The final composite may itself be incomplete. An intact raw layer
        // still has to be allowed to supply the complete document below.
    }
    // Both 53.17 producers append "Outpost" AFTER the entire RAW adjective,
    // which can be absent or span multiple words/rows. The popup renderer
    // starts the text two tiles inside the frame on both axes.
    constexpr std::string_view outpost = "Outpost";
    std::optional<SDL_Rect> panel;
    for (int y = 0; y < gps_->dimy && !panel; ++y) {
        for (size_t at = rows[y].find(outpost); at != std::string::npos;
                at = rows[y].find(outpost, at + outpost.size())) {
            if (!has_word_boundaries(rows[y], at, at + outpost.size())) continue;
            const auto frame = native_panel_interior(NativePanelBorders(*gps_), *gps_,
                static_cast<int>(at), static_cast<int>(at + outpost.size()), y);
            if (!frame || frame->w < 8 || frame->h < 5 || y <= frame->y) continue;
            const auto first = std::string_view(rows[frame->y + 1]).substr(
                frame->x + 1, frame->w - 2);
            if (!first.starts_with("A ") && !first.starts_with("An ")) continue;
            // Steam eb560 / Classic eb4f0: a centered three-row button.
            // The same report reads "More" when another popup is queued.
            const int button_x = frame->x + (frame->w - 1) / 2 - 1;
            const int button_y = frame->y + frame->h - 2;
            const auto caption = std::string_view(rows[button_y]).substr(button_x, 4);
            if (caption != "Okay" && caption != "More") {
                std::array<char, 4> visible;
                for (int i = 0; i < 4; ++i) visible[i] = visible_char_at(button_x + i, button_y);
                const std::string_view composed(visible.data(), visible.size());
                if (composed != "Okay" && composed != "More") continue;
            }
            panel = frame;
            break;
        }
    }
    if (!panel) return;
    const int left = panel->x + 1, top = panel->y + 1;
    // Mirror the prose inset inside the complete modal, never across the map.
    const int panel_right = panel->x + panel->w;
    const int right = panel_right - (left - panel->x);
    if (right <= left) return;
    const int bottom = panel->y + panel->h - 3;

    std::vector<Match> native_rows;
    std::string source;
    for (int y = top; y < bottom; ++y) {
        const std::string_view band(rows[y].data() + left,
            static_cast<size_t>(right - left));
        const std::string_view text = trim_view(band);
        if (text.empty()) continue;
        const int x = left + static_cast<int>(text.data() - band.data());
        if (!source.empty()) source.push_back(' ');
        source.append(text);
        native_rows.push_back({x, y, static_cast<int>(text.size()),
            kEmbarkIntroductionRule, {}, std::string(text)});
    }
    source = normalize_utterance(source);
    // Richbox wraps can split a single name. Restore its original spacing
    // only when the current popup accounts for every visible non-space byte.
    if (const auto popup = native_announcement_popup()) {
        auto complete = native_announcement_display_source(popup->source);
        const auto ink = [](std::string value) {
            std::erase_if(value, [](unsigned char ch) { return native_prose_space(ch); });
            return value;
        };
        if (ink(complete) == ink(source)) source = std::move(complete);
    }
    const std::string_view document = source;
    constexpr std::string_view arrival = " Outpost: You have arrived.";
    constexpr std::string_view revisit = " Outpost Revisited: You have returned.";
    const bool returning = document.ends_with("Will you strike the earth again?");
    if (!returning && !document.ends_with(motto)) return;
    const auto opening = returning ? revisit : arrival;
    const size_t start = document.find(opening);
    if (start == std::string_view::npos) return;
    const auto heading = document.substr(0, start + opening.find(':') + 1);
    const auto body = trim_view(document.substr(heading.size(),
        document.size() - heading.size() - (returning ? 0 : motto.size())));
    constexpr std::string_view supplies = "There are almost no supplies left,";
    constexpr std::string_view history = "A new chapter of dwarven history begins";
    const size_t second = body.find(returning ? "How have your sturdy charges" : supplies);
    const size_t third = body.find(returning ? "Deep underground," : history, second);
    if (second == std::string_view::npos || third == std::string_view::npos ||
        second >= third) return;
    const std::array<std::string_view, 3> paragraphs = {{
        trim_view(body.substr(0, second)),
        trim_view(body.substr(second, third - second)),
        trim_view(body.substr(third)),
    }};
    NativeHistoryName arrival_site;
    std::string arrival_english;
    const bool has_arrival_site = !returning && capture_current_fortress_site_name(
        arrival_site, arrival_english);
    // The first draw may precede the site's complete native identity. Include
    // its owned name/type in the key so a source-only fallback is not retained
    // after WORD/POS and classification become available.
    std::string translation_key = source;
    if (has_arrival_site) {
        translation_key += '\0';
        translation_key += site_name_decision_key(arrival_site.native_name,
            arrival_site.type, arrival_site.words);
        translation_key += '\t' + std::to_string(arrival_site.site_id) + '\t' +
            std::to_string(arrival_site.site_type) + '\t' +
            std::to_string(arrival_site.site_subtype) + '\t' +
            arrival_site.site_label + '\t' + arrival_english;
    }
    if (translation_key != embark_introduction_key_) {
        std::array<std::string, 5> targets;
        auto title = exact_literal_translation(heading);
        if (!title) {
            const auto label = translate_announcement_combat_result(heading,
                returning ? "embark-revisit-label" : "embark-outpost-label");
            if (!label.changed() || !label.usable()) return;
            title = label.target;
        }
        targets.front() = *title;
        if (!returning) {
            const auto slogan = exact_literal_translation(motto);
            if (!slogan) return;
            targets.back() = *slogan;
        }
        for (size_t p = 0; p < paragraphs.size(); ++p) {
            if (returning) {
                std::vector<int> colors;
                const auto target = translate_help_paragraph(paragraphs[p],
                    std::vector<int>(paragraphs[p].size(), 0xc0c0c0), colors, true, -1, true);
                if (!target) return;
                targets[p + 1] = *target;
                continue;
            }
            const int index = embark_introduction_rules_[p];
            if (index < 0) return;
            const Rule &rule = rules_[static_cast<size_t>(index)];
            if (p == 1) {
                std::vector<std::string> fields;
                size_t end = 0;
                if (match_template(rule, paragraphs[p], 0, &end, &fields) &&
                        end == paragraphs[p].size() && fields.size() == 2) {
                    std::vector<std::optional<std::string>> nouns;
                    for (size_t i = 0; i < fields.size(); ++i) {
                        const auto noun = translate_announcement_combat(fields[i],
                            i == 0 ? "embark-charges" : "embark-threat");
                        nouns.emplace_back(noun.value_or(native_text_to_utf8(fields[i])));
                    }
                    targets[p + 1] = fill_template(rule, fields, &capture_translations_, nullptr, &nouns);
                } else {
                    // The grammar includes each independent empty RAW plural.
                    const auto text = translate_announcement_combat_result(paragraphs[p], "embark-supplies");
                    if (!text.usable() || !text.changed()) return;
                    targets[p + 1] = text.target;
                }
                continue;
            }
            // The producer always appends the final period, including when
            // the civilization name is empty or a name contains punctuation.
            if (rule.template_literals.size() != 2 || !paragraphs[p].ends_with('.') ||
                !paragraphs[p].starts_with(rule.template_literals.front())) return;
            const auto prefix = rule.template_literals.front().size();
            std::string capture(paragraphs[p].substr(prefix, paragraphs[p].size() - prefix - 1));
            std::optional<std::string> target;
            if (p == 2) {
                // Both site-name suppliers run unconditionally, even when
                // one returns no text. Only the matching site owns its type.
                const auto same = [](std::string_view left, std::string_view right) {
                    return lower(native_text_to_utf8(normalize_utterance(left))) ==
                        lower(native_text_to_utf8(normalize_utterance(right)));
                };
                const bool current = has_arrival_site && same(capture,
                    arrival_site.native_name + ", \"" + arrival_english + '"');
                std::string_view native = arrival_site.native_name, gloss = arrival_english;
                if (!current) {
                    const auto separator = capture.find(", \"");
                    if (separator == std::string::npos || !capture.ends_with('"') ||
                            separator + 3 >= capture.size()) return;
                    native = std::string_view(capture).substr(0, separator);
                    gloss = std::string_view(capture).substr(separator + 3,
                        capture.size() - separator - 4);
                }
                if (native.empty() && gloss.empty()) {
                    const auto unnamed = exact_literal_translation(paragraphs[p]);
                    if (!unnamed) return;
                    targets[p + 1] = *unnamed;
                    continue;
                }
                if (!current && !native.empty() && !gloss.empty())
                    target = translate_site_reference(capture);
                if (!target) {
                    std::string place;
                    if (!native.empty()) place = current ? site_name_full_transliteration(arrival_site)
                        : transliterate_site_spelling(native);
                    if (!gloss.empty()) {
                        const auto english = current ? translate_english_site_name(gloss, &arrival_site,
                            site_name_attribute_suffix(arrival_site)) : translate_english_site_name(gloss);
                        if (!place.empty()) place += "，";
                        place += "“" + english.value_or(native_text_to_utf8(gloss)) + "”";
                    }
                    target = std::move(place);
                }
            } else if (capture.empty()) {
                target = std::string{};
            } else {
                target = translate_civilization_reference(capture);
                if (!target) target = native_language_word_display(capture);
            }
            const std::vector<std::optional<std::string>> translated{
                target.value_or(native_text_to_utf8(capture))};
            targets[p + 1] = fill_template(rule, {capture},
                &capture_translations_, nullptr, &translated);
        }
        embark_introduction_key_ = std::move(translation_key);
        embark_introduction_targets_ = std::move(targets);
    }

    std::array<int, 3> foregrounds{{0xffffff, 0xc0c0c0, 0x00ff00}};
    const std::array<std::string_view, 3> color_anchors{{"A", "You", "Strike"}};
    for (size_t role = 0; role < color_anchors.size(); ++role) {
        for (const Match &row : native_rows) {
            const size_t at = row.source.find(color_anchors[role]);
            if (at == std::string::npos) continue;
            bool top_layer = false;
            const auto *cell = cell_at(row.x + static_cast<int>(at), row.y, &top_layer);
            if (cell && cell[0] == static_cast<unsigned char>(row.source[at]))
                foregrounds[role] = (cell[1] << 16) | (cell[2] << 8) | cell[3];
            break;
        }
    }

    // Keep exact native ownership, including the trailing period and ALL
    // green fragments. Reflow changes only output positions, never the grid.
    for (Match &row : native_rows) {
        std::fill_n(rows[row.y].begin() + row.x, row.length, ' ');
        if (only_y < 0 || only_y == row.y) matches.push_back(std::move(row));
    }
    if (only_y >= 0) return; // immediate glyph suppression needs no display rows

    const std::array<std::string_view, 5> sections{{heading,
        paragraphs[0], paragraphs[1], paragraphs[2], motto}};
    const int tile_w = gps_->tile_pixel_x, tile_h = gps_->tile_pixel_y;
    const SDL_Rect viewport{(gps_->screen_pixel_x - gps_->dimx * tile_w) / 2 + left * tile_w,
        (gps_->screen_pixel_y - gps_->dimy * tile_h) / 2 + top * tile_h,
        (right - left) * tile_w, (bottom - top - 1) * tile_h};
    for (size_t p = 0; p < (returning ? 4u : 5u); ++p) {
        Match display{left, top, 0, kEmbarkIntroductionRule,
            embark_introduction_targets_[p], std::string(sections[p])};
        display.layout_x = left;
        display.layout_y = top;
        display.layout_length = right - left;
        display.layout_clip_right = right;
        display.layout_native_clip = viewport;
        display.layout_left = true;
        // The native palette distinguishes the title, body and green motto.
        display.layout_foreground_rgb = foregrounds[p == 0 ? 0 : p == 4 ? 2 : 1];
        matches.push_back(std::move(display));
    }
}

bool Overlay::layout_embark_introduction(SDL_Renderer *renderer) {
    std::vector<Match> sections;
    for (const Match &match : prepared_matches_)
        if (match.rule == kEmbarkIntroductionRule && !match.target.empty())
            sections.push_back(match);
    if ((sections.size() != 4 && sections.size() != 5) || !face_ || !renderer ||
        gps_->tile_pixel_x <= 0 || gps_->tile_pixel_y <= 0) return false;
    const int top = sections.front().y;
    const int left = sections.front().layout_x;
    const int right = left + sections.front().layout_length;
    if (!sections.front().layout_native_clip) return false;
    const SDL_Rect viewport = *sections.front().layout_native_clip;
    const int width = viewport.w - 2 * config_.horizontal_padding;
    // Keep one complete native row above the button FRAME free of reading text.
    const int height = viewport.h;
    if (width <= 2 || height <= 0) return false;

    auto nonstarter = [](uint32_t cp) {
        switch (cp) {
        case ',': case '.': case '!': case '?': case ':': case ';':
        case ')': case ']': case '}': case '%':
        case 0x3001: case 0x3002: case 0xff0c: case 0xff01: case 0xff1f:
        case 0xff1a: case 0xff1b: case 0xff09: case 0x2019: case 0x201d:
        case 0x3009: case 0x300b: case 0x300d: case 0x300f: case 0x3011:
            return true;
        default: return false;
        }
    };
    auto opener = [](uint32_t cp) {
        return cp == '(' || cp == '[' || cp == '{' || cp == 0xff08 ||
            cp == 0x2018 || cp == 0x201c || cp == 0x3008 || cp == 0x300a ||
            cp == 0x300c || cp == 0x300e || cp == 0x3010;
    };
    std::array<std::vector<uint32_t>, 5> codepoints;
    for (size_t p = 0; p < sections.size(); ++p)
        if (!decode_utf8(sections[p].target, codepoints[p]) || codepoints[p].empty())
            return false;
    struct Metrics { FT_UInt index; int advance, left, right; };
    std::vector<Match> output;
    const int pixels = unified_font_pixels();
    // Wrap inside the native modal's prose area. Its Okay button and frame
    // remain fixed even when the translation needs more rows than fit.
    {
        if (!sync_font_pixel_size()) return false;
        std::unordered_map<uint32_t, Metrics> glyphs;
        for (const auto &paragraph : codepoints) {
            for (uint32_t cp : paragraph) {
                if (glyphs.contains(cp)) continue;
                Metrics metrics{FT_Get_Char_Index(face_, cp), 0, 0, 0};
                if (native_load_font_glyph(face_, metrics.index, config_.font_bold) != 0) return false;
                metrics.advance = static_cast<int>(face_->glyph->advance.x >> 6);
                if (FT_Render_Glyph(face_->glyph, FT_RENDER_MODE_NORMAL) != 0) return false;
                metrics.left = face_->glyph->bitmap_left;
                metrics.right = metrics.left + static_cast<int>(face_->glyph->bitmap.width);
                glyphs.emplace(cp, metrics);
            }
        }
        const int line_height = native_text_row_height(gps_);
        const int gap = std::max(2, pixels / 2);
        int offset = 0;
        bool fits = true;
        output.clear();
        for (size_t p = 0; p < sections.size() && fits; ++p) {
            if (p) offset += gap;
            const auto &cps = codepoints[p];
            for (size_t start = 0; start < cps.size();) {
                while (start < cps.size() && cps[start] == ' ') ++start;
                if (start == cps.size()) break;
                size_t end = start, last_break = start;
                int pen = 0, ink_left = 0, ink_right = 0;
                FT_UInt previous = 0;
                for (; end < cps.size(); ++end) {
                    const Metrics &metrics = glyphs.at(cps[end]);
                    if (config_.font_pixel_grid == 0 && FT_HAS_KERNING(face_) && previous && metrics.index) {
                        FT_Vector delta{};
                        FT_Get_Kerning(face_, previous, metrics.index, FT_KERNING_DEFAULT, &delta);
                        pen += static_cast<int>(delta.x >> 6);
                    }
                    ink_left = std::min(ink_left, pen + metrics.left);
                    ink_right = std::max(ink_right, pen + metrics.right);
                    pen += metrics.advance;
                    const int measured_width = std::max(pen, ink_right) - ink_left + 2;
                    if (measured_width > width) {
                        if (last_break > start) end = last_break;
                        else if (end == start) {
                            ++end;
                        }
                        break;
                    }
                    previous = metrics.index;
                    if (end + 1 == cps.size() ||
                        (!nonstarter(cps[end + 1]) && !opener(cps[end]) &&
                         (cps[end] >= 0x80 || cps[end + 1] >= 0x80 || cps[end] == ' ')))
                        last_break = end + 1;
                }
                if (end == start) { fits = false; break; }
                Match line = sections[p];
                line.target.clear();
                for (size_t i = start; i < end; ++i) append_utf8_codepoint(line.target, cps[i]);
                line.layout_prepared = true;
                line.layout_line_height_pixels = line_height;
                line.layout_pixel_y = offset;
                output.push_back(std::move(line));
                offset += line_height;
                start = end;
            }
        }
        if (!fits) return false;
        // Texture ink retains the shared font size; the native modal keeps
        // its row spacing independently of each line's bitmap height.
        for (const Match &line : output) {
            const auto *glyph = get_glyph_texture(renderer, line.target, width);
            if (!glyph || !glyph->texture) return false;
        }
        for (Match &line : output) {
            line.layout_x = left;
            line.layout_length = right - left;
            line.layout_box_pixel_x = viewport.x;
            line.layout_box_pixel_width = viewport.w;
            line.layout_clip_right = right;
            line.layout_y = top;
            line.layout_line_height_pixels = line_height;
            line.layout_fixed_baseline = true;
        }
        std::erase_if(prepared_matches_, [](const Match &match) {
            return match.rule == kEmbarkIntroductionRule && !match.target.empty();
        });
        prepared_matches_.insert(prepared_matches_.end(),
            std::make_move_iterator(output.begin()), std::make_move_iterator(output.end()));
        return true;
    }
}
