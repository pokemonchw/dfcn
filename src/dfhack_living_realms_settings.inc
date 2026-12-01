// Living Realms 0.4's settings_page.lua places its TabBar after 77 columns
// and its caption two cells inside the tab. The widget can move with the
// interface. Use its actual caption to locate its own fields in this layer.
{
    const auto full = exact_literal_translation("DFHack Living Realms settings tab: Living Realms");
    const auto compact = exact_literal_translation("DFHack Living Realms settings tab: Realms");
    int page_x = -1, page_y = -1;
    for (int y = 0; full && compact && y + 1 < std::min(12, gps_->dimy) && page_x < 0; ++y) {
        const auto &upper = unicode_rows[y];
        const auto &lower = unicode_rows[y + 1];
        for (const auto *label : {&*full, &*compact}) {
            const auto x = lower.find(*label, 79);
            if (x == std::string::npos) continue;
            const bool graphical = upper.compare(x, label->size(), *label) == 0;
            const bool classic = lower.compare(x - 2, 2, "/-") == 0 &&
                lower.compare(x + label->size(), 2, "-\\") == 0;
            if (!graphical && !classic) continue;
            bool top = false;
            const auto *cell = cell_at(static_cast<int>(x), y + 1, &top);
            if (!cell) continue;
            // DFHack's active graphical tab uses black ink. In text mode it
            // uses WHITE (palette 15); the inactive caption uses DARKGREY.
            if (!std::equal(cell + 1, cell + 4, gps_->uccolor[graphical ? 0 : 15])) continue;
            page_x = static_cast<int>(x) - 79;
            page_y = y;
            break;
        }
    }
    if (page_x >= 0) {
        // TabMask repaints only the previously selected vanilla tab, using
        // the same English glyphs in both native half-font rows. The other
        // five captions still belong to the game underneath this overlay.
        for (std::string_view tab : {"Video", "Audio", "Game", "Keybindings", "Announcements", "Difficulty"}) {
            const auto &row = unicode_rows[page_y];
            const auto x = row.find(tab, page_x);
            if (x == std::string::npos || x + tab.size() > static_cast<size_t>(page_x + 77) ||
                    !has_word_boundaries(row, x, x + tab.size()) ||
                    unicode_rows[page_y + 1].compare(x, tab.size(), tab) != 0) continue;
            const auto target = exact_literal_translation(tab);
            if (!target) continue;
            for (int y : {page_y, page_y + 1}) {
                if (only_y >= 0 && only_y != y) continue;
                Match caption{static_cast<int>(x), y, static_cast<int>(tab.size()),
                    kDfhackHotkeysHintRule, *target, std::string(tab)};
                caption.layout_x = std::max(page_x, caption.x - 2);
                caption.layout_length = caption.length + 4;
                result.push_back(std::move(caption));
            }
        }
        // The row labels and the description share column 8; the summary
        // starts at 10 and the toggle text at 71. Buttons, tabs and any
        // other DFHack widget keep their own positioning.
        const int first = std::max(page_y + 5, only_y);
        const int end = std::min(gps_->dimy - 4, only_y >= 0 ? only_y + 1 : gps_->dimy);
        for (int y = first; y < end; ++y) {
            for (const auto &field : split_text_fields(unicode_rows[y])) {
                const int column = field.start - page_x;
                if ((column != 8 && column != 10 && column != 71) || !contains_cjk_utf8(field.text)) continue;
                if (std::any_of(result.begin(), result.end(), [&](const Match &owner) {
                        return owner.y == y && owner.x < field.end && field.start < owner.x + owner.length;
                    })) continue;
                Match line{field.start, y, field.end - field.start, -8, field.text, field.text};
                line.layout_x = field.start;
                line.layout_left = true;
                // Mixed Chinese, numbers, and highlighted glossary words form
                // a single line. Sample final pens so hover colors survive.
                size_t offset = 0;
                while (offset < field.text.size()) {
                    const auto glyph = decode_utf8_at(field.text, offset);
                    if (!glyph || glyph->first < ' ') break;
                    bool top = false;
                    const auto *cell = cell_at(field.start + static_cast<int>(offset), y, &top);
                    if (!cell) break;
                    line.layout_glyph_foreground_rgb.push_back((cell[1] << 16) | (cell[2] << 8) | cell[3]);
                    offset += glyph->second;
                }
                if (offset == field.text.size()) result.push_back(std::move(line));
            }
        }
    }
}
