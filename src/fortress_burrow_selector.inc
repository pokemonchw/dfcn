struct NativeBurrowPanel {
    uintptr_t name_writer;
    uintptr_t editing;
    uintptr_t mode;
    uintptr_t list;
    uintptr_t name_slot = 0x26f0;
    uintptr_t selector = 0;
    uintptr_t selector_writer = 0;
};

static const NativeBurrowPanel &native_burrow_panel() {
    // The fortress placement renderer submits the name from its row loop.
    // The editor flag is followed by the aligned list index being edited.
    static const NativeBurrowPanel panel = []() -> NativeBurrowPanel {
        const auto base = native_history_profile_base();
        if (!base) return {};
        if (native_pe_expanded_ui()) {
            if (native_pe_classic())
                return {base + 0x3f94e9, base + 0x18c27d1, base + 0x18ca2e4, base + 0x23b9508,
                    0x2720, base + 0x18c4f60, base + 0x3b2b60};
            return {base + 0x3fbb59, base + 0x18c9801, base + 0x18d1314, base + 0x23c0638,
                0x2720, base + 0x18cbf90, base + 0x3b51d0};
        }
        switch (native_pe_edition()) {
        case 1: return {base + 0x3efc37, base + 0x18a1881, base + 0x18a938c, base + 0x23977d8};
        case 2: return {base + 0x3ed7f7, base + 0x189b851, base + 0x18a335c, base + 0x23916c8};
        case 3: return {base + 0x3f92a7, base + 0x18c38d1, base + 0x18cb3dc, base + 0x23b9c58,
            0x26f0, base + 0x18c6060, base + 0x3b4d30};
        case 4: return {base + 0x3f6c47, base + 0x18bd8a1, base + 0x18c53ac, base + 0x23b3b58,
            0x26f0, base + 0x18c0030, base + 0x3b26d0};
        default: return {};
        }
    }();
    return panel;
}

static constexpr int burrow_list_mode = 7;

static NativeString *native_burrow_edit_target() {
    const auto &panel = native_burrow_panel();
    int32_t mode = -1, index = -1;
    uint8_t editing = 0;
    NativeBorrowedVector<uintptr_t> burrows;
    if (!native_history_copy(panel.mode, mode) || mode != burrow_list_mode ||
            !native_history_copy(panel.editing, editing) || !editing ||
            !native_history_copy(panel.editing + 3, index) || index < 0 ||
            !native_fortress_gameplay_screen() ||
            !native_history_read_vector(panel.list, burrows)) return nullptr;
    const auto burrow = native_history_vector_at(burrows, static_cast<size_t>(index));
    return burrow ? reinterpret_cast<NativeString *>(burrow + 8) : nullptr;
}

static void capture_burrow_name(NativeDrawnTextRow &row, uintptr_t burrow, bool editing) {
    std::string name;
    if (!burrow || !native_history_copy_string(burrow + 8, name)) return;
    if (name.empty() && !editing) {
        int32_t id = -1;
        if (!native_history_copy(burrow, id) || id < 0) return;
        const auto generated = "Burrow " + std::to_string(int64_t(id) + 1);
        if (row.source == generated) row.burrow_numbered = true;
        return;
    }

    const auto matches_draw = [&](std::string_view candidate) {
        const size_t columns = row.burrow_name_columns;
        if (candidate.size() <= columns) return candidate == row.source;
        return row.source.size() == columns && row.source.ends_with("...") &&
            candidate.starts_with(std::string_view(row.source).substr(0, columns - 3));
    };
    // The editor copies the same stored string and may append its cursor.
    if (editing && !matches_draw(name)) name += '_';
    if (matches_draw(name)) row.complete_source = std::move(name);
}

static int native_burrow_name_columns(uintptr_t source, uintptr_t name_slot, int x, int y) {
    // The resized renderer moves the temporary string. The selected
    // burrow pointer stays at rbp+0x28, including when the list scrolls.
    if (source < name_slot + 0x100) return 0;
    const auto frame = source - name_slot;
    const auto stack = frame - 0x100;
    int32_t left = 0, outer_right = 0, row_top = 0;
    if (!native_history_copy(stack + 0x78, left) ||
            !native_history_copy(stack + 0x7c, outer_right) ||
            !native_history_copy(frame - 0x70, row_top)) return 0;
    // The name box ends 20 cells before the row's right edge, with another
    // five cells set aside by the renderer for the name box's decorations.
    const int64_t columns = int64_t(outer_right) - left - 25;
    return int64_t(left) + 1 == x && int64_t(row_top) + 1 == y &&
        columns > 3 && columns <= 1000 ? static_cast<int>(columns) : 0;
}

static NativeString *native_burrow_edit_draw(uintptr_t caller, const graphicst *graphics,
        const NativeString *source, int &width) {
    const auto &panel = native_burrow_panel();
    if (!caller || caller != panel.name_writer) return nullptr;
    auto *target = native_burrow_edit_target();
    if (!target) return nullptr;
    const auto address = reinterpret_cast<uintptr_t>(source);
    const int columns = native_burrow_name_columns(address, panel.name_slot, graphics->screenx, graphics->screeny);
    uintptr_t burrow = 0;
    if (!columns || !native_history_copy(address - panel.name_slot + 0x28, burrow) ||
            burrow + 8 != reinterpret_cast<uintptr_t>(target)) return nullptr;
    width = columns;
    return target;
}

static void capture_burrow_panel_name(NativeDrawnTextRow &row, const NativeBurrowPanel &panel) {
    if (row.editable_text) return;
    row.burrow_name_columns = native_burrow_name_columns(row.address, panel.name_slot, row.x, row.y);
    if (!row.burrow_name_columns) return;
    row.complete_source.clear();

    const auto frame = row.address - panel.name_slot;
    uintptr_t burrow = 0;
    int32_t index = -1, editing_index = -1;
    uint8_t entering_name = 0;
    if (!native_history_copy(frame + 0x28, burrow) ||
            !native_history_copy(frame - 0x50, index) ||
            !native_history_copy(panel.editing, entering_name) ||
            (entering_name && !native_history_copy(panel.editing + 3, editing_index))) return;
    capture_burrow_name(row, burrow, entering_name && index == editing_index);
}

static void capture_native_burrow_name(NativeDrawnTextRow &row) {
    const auto &panel = native_burrow_panel();
    if (panel.name_writer && row.native_caller == panel.name_writer) {
        capture_burrow_panel_name(row, panel);
        return;
    }
    if (!panel.selector_writer || row.native_caller != panel.selector_writer || row.address < 0x58) return;

    // The addst argument is rbp-0x21. These locals belong to this particular
    // row, including its scrolled vector index and scrollbar-adjusted bounds.
    const uintptr_t selector = panel.selector;
    int32_t index = -1, left = 0, right = 0;
    uintptr_t owner = 0;
    if (!native_history_copy(row.address - 0x38, owner) || owner != selector ||
            !native_history_copy(row.address - 0x54, left) ||
            !native_history_copy(row.address - 0x30, right)) return;
    const int64_t columns = int64_t(right) - left - 5;
    if (int64_t(left) + 1 != row.x || columns <= 3 || columns > 1000) return;
    row.burrow_name_columns = static_cast<int>(columns);
    row.complete_source.clear();

    NativeBorrowedVector<int32_t> ids;
    int32_t id = -1;
    uintptr_t burrow = 0;
    if (!native_history_copy(row.address - 0x58, index) || index < 0 ||
            !native_history_copy(selector + 8, ids) || !ids.valid() ||
            static_cast<size_t>(index) >= ids.size() ||
            !native_history_copy(reinterpret_cast<uintptr_t>(ids.begin) + size_t(index) * sizeof(id), id) ||
            !native_history_find_structure_id(panel.list, 0, id, burrow)) return;
    capture_burrow_name(row, burrow, false);
}

void Overlay::append_burrow_names(std::vector<std::string> &rows,
        std::vector<Match> &fields, int only_y, const unsigned char *raw) const {
    const auto &panel = native_burrow_panel();
    int32_t mode = -1;
    const bool panel_open = native_history_copy(panel.mode, mode) && mode == burrow_list_mode;
    const uintptr_t selector = panel.selector;
    uint8_t open = 0;
    const bool selector_open = native_history_copy(selector, open) && open;
    if (!panel_open && !selector_open) return;
    // Both name branches use the base addst writer. Composed views may
    // retain its base cells in a different backing grid.
    for (const auto &draw : captured_native_drawn_text_view(false)) {
        if (!draw.burrow_name_columns ||
                !(draw.native_caller == panel.name_writer ? panel_open : selector_open) ||
                draw.x < 0 || draw.x >= gps_->dimx ||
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
                draw.source.substr(std::string_view("Burrow").size());
        } else if (std::any_of(draw.complete_source.begin(), draw.complete_source.end(),
                [](unsigned char ch) { return ch >= 0x80; })) {
            std::vector<uint32_t> codepoints;
            target = decode_utf8(draw.complete_source, codepoints) ? draw.complete_source :
                native_text_to_utf8(draw.complete_source);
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
        field.language_converted = !draw.burrow_numbered;
        std::fill_n(rows[draw.y].begin() + draw.x, ink.size(), ' ');
        fields.push_back(std::move(field));
    }
}
