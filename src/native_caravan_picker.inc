// Copy the selected civilization while the renderer still owns the row.
// A later frame can have a different scroll offset and reuse both strings.
static std::shared_ptr<const NativeHistoryName> capture_native_caravan_entity_name(
        uintptr_t caller, uintptr_t source) {
    if (!caller || !source) return {};
    const auto &sites = native_caravan_picker_sites();
    const bool origin = caller == sites.from;
    if (!origin && caller != sites.species) return {};
    const uintptr_t base = native_history_profile_base();
#ifdef _WIN32
    // Steam and Classic pass rbp+e0 for the plural, rbp+c0 for " from ".
    // Only the first nonempty draw needs the snapshot. The plural is still
    // live at the connector and is reused for OriginalName immediately after.
    const uintptr_t offset = origin ? 0xc0 : 0xe0;
    if (source < offset + 0x80) return {};
    const uintptr_t frame = source - offset;
    size_t plural_size = 0;
    if (origin && (!native_history_copy(frame + 0xf0, plural_size) || plural_size)) return {};

    // The entity is kept in RBX. Recover its merlist index from the saved
    // loop limit (clamped first + capacity) and the three-cell row stride.
    uintptr_t trade = 0;
    int32_t limit = 0, capacity = 0, row_top = 0;
    NativeBorrowedVector<uintptr_t> merchants;
    if (!native_history_copy(frame - 0x80, trade) || !trade ||
            !native_history_copy(frame - 0x60, limit) ||
            !native_history_copy(frame - 0x58, capacity) || capacity <= 0 || limit < capacity ||
            !native_history_copy(frame - 0x18, row_top) || row_top < 8 || (row_top - 8) % 3 ||
            !native_history_read_vector(trade + 8, merchants)) return {};
    const int32_t row = (row_top - 8) / 3;
    if (row >= capacity) return {};
    const auto caravan = native_history_vector_at(merchants, limit - capacity + row);
    int32_t id = -1;
    if (!caravan || !native_history_copy(caravan + 0xc, id) || id < 0) return {};
    const auto entity = native_history_find_subject(base, NativeHistoryObjectKind::Entity, id);
    if (!entity) return {};
#else
    // ELF keeps the selected entity at rbp-d8, with the plural at rbp-80
    // and the connector at rbp-60.
    const uintptr_t displacement = origin ? 0x78 : 0x58;
    uintptr_t entity = 0;
    if (source < displacement || !native_history_copy(source - displacement, entity) || !entity)
        return {};
#endif
    NativeHistoryName name;
    const uintptr_t address = native_history_object_field(entity, "historical_entity", 0x20);
    if (!address || !capture_native_history_name(base, address, name) ||
            (name.has_name && (!capture_native_history_entity_name_context(
                base, entity, name, true, nullptr, true) ||
                !capture_native_history_original_name(base, address, name.native_name)))) return {};
    return std::make_shared<const NativeHistoryName>(std::move(name));
}
