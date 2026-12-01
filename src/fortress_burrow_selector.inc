// PE 53.17 burrow_selector_interfacest::render. Both editions submit the
// prompt separately and shorten a temporary copy of the burrow name inline.
static uintptr_t burrow_selector_address(uintptr_t steam, uintptr_t classic) {
    static const uintptr_t base = native_pe_5317() ? native_history_profile_base() : 0;
    return base ? base + (native_pe_classic_5317() ? classic : steam) : 0;
}

static void capture_burrow_selector_name(NativeDrawnTextRow &row) {
    static const uintptr_t writer = burrow_selector_address(0x3b4d30, 0x3b26d0);
    if (!writer || row.native_caller != writer || row.address < 0x58) return;

    // The addst argument is rbp-0x21. These locals belong to this particular
    // row, including its scrolled vector index and scrollbar-adjusted bounds.
    const uintptr_t selector = burrow_selector_address(0x18c6060, 0x18c0030);
    int32_t index = -1, left = 0, right = 0;
    uintptr_t owner = 0;
    if (!native_history_copy(row.address - 0x38, owner) || owner != selector ||
            !native_history_copy(row.address - 0x54, left) ||
            !native_history_copy(row.address - 0x30, right)) return;
    const int64_t columns = int64_t(right) - left - 5;
    if (int64_t(left) + 1 != row.x || columns <= 0 || columns > 1000) return;
    row.burrow_name_columns = static_cast<int>(columns);
    row.complete_source.clear();

    NativeBorrowedVector<int32_t> ids;
    int32_t id = -1;
    uintptr_t burrow = 0;
    std::string name;
    if (!native_history_copy(row.address - 0x58, index) || index < 0 ||
            !native_history_copy(selector + 8, ids) || !ids.valid() ||
            static_cast<size_t>(index) >= ids.size() ||
            !native_history_copy(reinterpret_cast<uintptr_t>(ids.begin) + size_t(index) * sizeof(id), id) ||
            !native_history_find_structure_id(burrow_selector_address(0x23b9c58, 0x23b3b58),
                0, id, burrow) || !burrow || !native_history_copy_string(burrow + 8, name)) return;

    if (name.empty()) {
        // The game's formatted int32 always fits this field. Retain its
        // actual digits after the empty nickname has proved their origin.
        if (row.source.starts_with("Burrow ")) {
            row.complete_source = row.source;
            row.burrow_numbered = true;
        }
        return;
    }
    std::string visible = name.substr(0, row.burrow_name_columns);
    if (visible.size() < name.size() && visible.size() > 3)
        visible.replace(visible.size() - 3, 3, "...");
    if (!std::string_view(visible).starts_with(row.source)) return;
    row.complete_source = std::move(name);
}

void Overlay::append_burrow_selector_names(std::vector<std::string> &rows,
        std::vector<Match> &fields, int only_y, const unsigned char *raw) const {
    const uintptr_t selector = burrow_selector_address(0x18c6060, 0x18c0030);
    uint8_t open = 0;
    if (!selector || !native_history_copy(selector, open) || !open) return;
    // Both name branches use the base addst writer. Composed views may
    // retain its base cells in a different backing grid.
    for (const auto &draw : captured_native_drawn_text_view(false)) {
        if (!draw.burrow_name_columns || draw.x < 0 || draw.x >= gps_->dimx ||
                draw.y < 0 || draw.y >= gps_->dimy || (only_y >= 0 && draw.y != only_y) ||
                draw.draw_dimx != gps_->dimx || draw.draw_dimy != gps_->dimy) continue;
        int right = std::min(gps_->dimx, draw.x + draw.burrow_name_columns);
        if (draw.draw_clip) right = std::min(right, draw.draw_clip->x + draw.draw_clip->w);
        if (right <= draw.x) continue;
        const auto ink = std::string_view(draw.source).substr(0, right - draw.x);
        if (ink.empty() || rows[draw.y].compare(draw.x, ink.size(), ink) != 0) continue;
        bool current = true;
        for (size_t byte = 0; byte < ink.size(); ++byte) {
            if (ink[byte] == ' ') continue;
            const size_t tile = (size_t(draw.x) + byte) * gps_->dimy + draw.y;
            const bool top = raw ? raw == gps_->screen_top : native_ui_top_layer_at(*gps_, tile);
            const auto origin = native_text_grid_origin(*gps_, tile, top);
            if (origin.grid != draw.draw_grid || origin.top_layer) { current = false; break; }
        }
        if (!current) continue;

        std::string target;
        if (draw.burrow_numbered) {
            target = exact_literal_translation("Burrow").value_or("活动区") +
                draw.complete_source.substr(std::string_view("Burrow").size());
        } else if (!draw.complete_source.empty()) {
            target = exact_literal_translation("Burrow name: " + draw.complete_source).value_or("");
            if (target.empty() && std::any_of(draw.complete_source.begin(), draw.complete_source.end(),
                    [](unsigned char ch) { return ch >= 0x80; }))
                target = native_text_to_utf8(draw.complete_source);
        }
        Match field{draw.x, draw.y, static_cast<int>(ink.size()), kUiMessageRule,
            std::move(target), std::string(ink)};
        field.layout_x = draw.x;
        field.layout_length = right - draw.x;
        field.layout_clip_right = right;
        field.layout_left = true;
        field.layout_prepared = true;
        field.layout_ellipsize = true;
        field.layout_foreground_rgb = draw.foreground_rgb;
        std::fill_n(rows[draw.y].begin() + draw.x, ink.size(), ' ');
        fields.push_back(std::move(field));
    }
}
