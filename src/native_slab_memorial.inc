uintptr_t NativeSlabMemorialSites::frame(uintptr_t caller, uintptr_t source, size_t part) const {
    if (!caller || caller != callers[part] || !source) return 0;
    const ptrdiff_t offset = strings[part];
    if (offset < 0) return source <= UINTPTR_MAX - size_t(-offset) ? source + size_t(-offset) : 0;
    return source > size_t(offset) ? source - size_t(offset) : 0;
}

static const NativeSlabMemorialSites &native_slab_memorial_sites() {
    const auto base = native_history_profile_base();
#ifdef _WIN32
    static const NativeSlabMemorialSites sites{{native_pe_address(base, 0x18aa4f),
        native_pe_address(base, 0x18ab5c), native_pe_address(base, 0x18ab8c)},
        {0x98a0, 0x3f80, 0x98c0}};
#else
    static const NativeSlabMemorialSites sites{{native_reference_address(base, 0x13e1ec9),
        native_reference_address(base, 0x13e1f5b), native_reference_address(base, 0x13e1f7d)},
        {-0xd0, -0xf0, -0xd0}};
#endif
    return sites;
}

static std::shared_ptr<const NativeSlabMemorial> capture_native_slab_memorial(
        uintptr_t caller, uintptr_t source, int x, int y) {
    if (!caller) return {};
    const auto &sites = native_slab_memorial_sites();
    const uintptr_t frame = sites.frame(caller, source, 0);
    if (!frame || !sites.callers[1] || !sites.callers[2]) return {};
    const uintptr_t base = native_history_profile_base();
    uintptr_t sheet = 0, building = 0;
    int32_t left = -1, top = -1, right = -1;
#ifdef _WIN32
    // Both PE renderers enter the slab branch with the selected building at
    // rsp+d0. The source temporaries and the two cursor moves share this frame.
    constexpr size_t contents = 0x128;
    if (frame > UINTPTR_MAX - 0xb268 ||
            !native_history_copy(frame + 0xb260, sheet) ||
            !native_history_copy(frame + 0xd0, building) ||
            !native_history_copy(frame + 0x8c, left) ||
            !native_history_copy(frame + 0x190, top) ||
            !native_history_copy(frame + 0x1a8, right) || y != top) return {};
#else
    constexpr size_t contents = 0x120;
    if (frame < 0x2a8 || !native_history_copy(frame - 0x288, sheet) ||
            !native_history_copy(frame - 0x270, building) ||
            !native_history_copy(frame - 0x2a8, left) ||
            !native_history_copy(frame - 0x298, top) ||
            !native_history_copy(frame - 0x280, right) || int64_t(y) != int64_t(top) + 7)
        return {};
#endif
    if (!base || !sheet || !building || x != left || right <= x || right > 1000 ||
            building > UINTPTR_MAX - contents) return {};
    const auto sheet_field = [&](std::string_view field, size_t width) {
        return native_history_object_member(sheet, "view_sheets_interfacest", field, width);
    };
    // The renderer receives the sheet itself. Resolve its active building in
    // the world registry, then require the same object the renderer selected.
    // The generated gamest field leads to a different address on Windows.
    int32_t selected = -1, active = -1;
    uint8_t open = 0;
    uintptr_t selected_building = 0;
    if (!native_history_copy(sheet_field("open", 1), open) || open != 1 ||
            !native_history_copy(sheet_field("active_sheet", 4), active) || active != 2 ||
            !native_history_copy(sheet_field("active_id", 4), selected) || selected < 0 ||
            !native_history_find_structure_id(native_history_global(0x23edf10), 0x50,
                selected, selected_building) || selected_building != building) return {};

    // The slab renderer reads the first contained-item entry only. Engraving
    // type zero makes topic a historical-figure ID. The other types, absent
    // items and missing figures have no memorial sentence in this sheet.
    NativeBorrowedVector<uintptr_t> contained;
    uintptr_t slab = 0;
    int16_t engraving = -1;
    int32_t figure_id = -1;
    if (!native_history_read_vector(building + contents, contained) ||
            !native_history_copy(native_history_vector_at(contained, 0), slab) ||
            !native_history_object_is(slab, "item_slabst") ||
            !native_history_copy(native_history_object_member(slab, "item_slabst", "engraving_type", 2), engraving) || engraving != 0 ||
            !native_history_copy(native_history_object_member(slab, "item_slabst", "topic", 4), figure_id) || figure_id < 0)
        return {};
    const uintptr_t figure = native_history_find_subject(base, NativeHistoryObjectKind::Figure, figure_id);
    if (!figure) return {};
#ifdef _WIN32
    uintptr_t drawn_figure = 0;
    if (!native_history_copy(frame + 0x1648, drawn_figure) || drawn_figure != figure) return {};
#endif
    auto memorial = std::make_shared<NativeSlabMemorial>();
    memorial->slab = slab;
    memorial->figure_id = figure_id;
    memorial->right = right;
    const auto field = [&](size_t offset, size_t width = 1) {
        return native_history_object_field(figure, "historical_figure", offset, width);
    };
    const uintptr_t name = field(0x38);
    if (!capture_native_history_name(base, name, memorial->name)) return {};
    if (memorial->name.has_name) {
        if (!capture_native_history_original_name(base, name, memorial->name.native_name)) return {};
    } else {
        int16_t race = -1, caste = -1;
        if (!native_history_copy(field(2, 2), race) || !native_history_copy(field(4, 2), caste)) return {};
        capture_native_history_creature_label(base, race, caste, false, memorial->creature,
            false, nullptr, &memorial->caste);
    }
    return memorial;
}
