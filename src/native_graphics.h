#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <iterator>
#include <vector>

namespace dfcn {
// A read-only view of the current background beneath a verified help card.
// No game buffers are modified, and no data from an earlier frame is replayed.
class NativeUiReadScope {
public:
    inline static thread_local const NativeUiReadScope *active = nullptr;
    // Matching passes borrow this TLS address once, then read the revision
    // without a dynamic TLS lookup for every character. A new view, even at
    // a reused scope address, must invalidate the pass's cached cell choices.
    inline static thread_local uint64_t read_revision = 0;
    static void invalidate_reads() noexcept { ++read_revision; }
    NativeUiReadScope(const void *graphics, const std::vector<uint8_t> *base_cells)
        : graphics_(graphics), base_cells_(base_cells), previous_(active) {
        active = this;
        invalidate_reads();
    }
    ~NativeUiReadScope() { reset(); }
    NativeUiReadScope(const NativeUiReadScope &) = delete;
    NativeUiReadScope &operator=(const NativeUiReadScope &) = delete;
    void reset() {
        if (active == this) {
            active = previous_;
            invalidate_reads();
        }
    }
    static bool base_at(const void *graphics, size_t at) {
        return active && active->graphics_ == graphics && active->base_cells_ &&
            at < active->base_cells_->size() && (*active->base_cells_)[at];
    }
    static bool background_view(const void *graphics) {
        return active && active->graphics_ == graphics && active->base_cells_;
    }
private:
    const void *graphics_;
    const std::vector<uint8_t> *base_cells_;
    const NativeUiReadScope *previous_;
};
// Native top glyphs with a black background are drawn transparently. A blank
// space in that layer therefore leaves the base cell visible (for example
// outside a tutorial). Text, opaque spaces and any top artwork still own the
// cell. Share this decision between source capture, colors and widget borders.
template <typename Graphics>
bool native_ui_top_layer_at(const Graphics &gps, std::size_t at) {
    if (!gps.top_in_use) return false;
    if (NativeUiReadScope::base_at(&gps, at)) return false;
    if ((gps.screentexpos_top && gps.screentexpos_top[at]) ||
        (gps.screentexpos_top_lower && gps.screentexpos_top_lower[at]) ||
        (gps.screentexpos_top_anchored && gps.screentexpos_top_anchored[at])) return true;
    if (!gps.screen_top) return false;
    const auto *cell = gps.screen_top + at * 8;
    return cell[0] != 0 &&
        (cell[0] != ' ' || cell[4] != 0 || cell[5] != 0 || cell[6] != 0);
}

#ifdef _WIN32
// The live atlas grew beyond the last field of the shared graphics view.
// Pack its help and embark skins into their original slots in each detached
// header. Only the executable's own object has the extended tail.
inline constexpr std::size_t native_graphics_tail_offset = offsetof(graphicst, texpos_help_border);
// Viewport texture IDs keep their live offsets in detached headers. These
// are the operand ranges consumed by the tile and map-port renderers.
inline std::size_t native_graphics_display_field(std::size_t reference) {
    if (!native_pe_expanded_ui()) return reference;
    if (reference >= 0x35958 && reference <= 0x3604c)
        return reference + native_pe_skins::viewport_growth;
    if ((reference >= 0x360ec && reference <= 0x363dc) ||
            (reference >= 0x371e8 && reference <= 0x371ec) ||
            (reference >= 0x3cd18 && reference <= 0x3ce04))
        return reference + native_pe_skins::aligned_growth;
    return reference;
}
inline const unsigned char *native_graphics_texture_tail(const graphicst &gps) {
    const auto *bytes = reinterpret_cast<const unsigned char *>(&gps);
    return bytes + native_graphics_tail_offset +
        (native_pe_expanded_ui() && &gps == native_graphics_owner() ? native_pe_skins::aligned_growth : 0);
}
#endif

inline void native_copy_graphics_header(void *destination, const graphicst &source) {
#ifdef _WIN32
    std::memcpy(destination, &source, native_graphics_tail_offset);
    std::memcpy(static_cast<unsigned char *>(destination) + native_graphics_tail_offset,
        native_graphics_texture_tail(source), sizeof(graphicst) - native_graphics_tail_offset);
#else
    std::memcpy(destination, &source, sizeof(graphicst));
#endif
}

// Every supported native ABI must expose the shared UI texture fields.
// A missing field is a build error instead of silently disabling captures,
// button recognition or layout on one host.
#ifdef _WIN32
template <std::size_t Offset, typename Field>
const Field &native_texture_field(const graphicst &gps, const Field &field) {
    if constexpr (Offset >= native_graphics_tail_offset) {
        return *reinterpret_cast<const Field *>(native_graphics_texture_tail(gps) +
            (Offset - native_graphics_tail_offset));
    } else if constexpr (Offset >= offsetof(graphicst, texpos_button_horizontal_option_active)) {
        // IN_SQUAD adds one 4x3 skin. The three display assignment
        // states add another three 3x3 skins after the trade controls.
        constexpr std::size_t shift = Offset >= offsetof(graphicst, texpos_button_building_info)
            ? native_pe_skins::set_growth : native_pe_skins::squad;
        if (native_pe_expanded_ui())
            return *reinterpret_cast<const Field *>(
                reinterpret_cast<const unsigned char *>(&gps) + Offset + shift);
    }
    return field;
}
#define DFCN_TEXTURE_FIELD(name, storage) \
template <typename Graphics> const auto &native_texture_##name(const Graphics &gps) { \
    return native_texture_field<offsetof(Graphics, texpos_##name)>(gps, gps.texpos_##name); \
}
#else
#define DFCN_TEXTURE_FIELD(name, storage) \
template <typename Graphics> const auto &native_texture_##name(const Graphics &gps) { \
    return gps.texpos_##name; \
}
#endif
DFCN_TEXTURE_FIELD(border_bottom, std::int32_t[3])
DFCN_TEXTURE_FIELD(border_bottom_left, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(border_bottom_right, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(border_left, std::int32_t[4])
DFCN_TEXTURE_FIELD(border_right, std::int32_t[4])
DFCN_TEXTURE_FIELD(border_top, std::int32_t[3])
DFCN_TEXTURE_FIELD(border_top_left, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(border_top_right, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(button_category_rectangle, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_category_rectangle_off, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_category_rectangle_off_selected, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_category_rectangle_on, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_category_rectangle_on_selected, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_category_rectangle_selected, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_rectangle, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_rectangle_dark, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_rectangle_divider, std::int32_t[3])
DFCN_TEXTURE_FIELD(button_rectangle_light, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_rectangle_selected, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_filter, std::int32_t[6][3])
DFCN_TEXTURE_FIELD(button_filter_name, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(button_horizontal_option_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_horizontal_option_inactive, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_horizontal_option_remove, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_horizontal_option_confirm, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(grid_cell_inactive, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(grid_cell_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(grid_cell_button, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box_selected, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box_highlighted, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box_sel_highlighted, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box_light, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_picture_box_dark, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_add, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_add_hover, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_add_pressed, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_add_invalid, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_subtract, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_subtract_hover, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_subtract_pressed, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_subtract_invalid, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(scrollbar, std::int32_t[2][3])
DFCN_TEXTURE_FIELD(scrollbar_up_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_up_pressed, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_down_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_down_pressed, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_small_scroller, std::int32_t[2][2])
DFCN_TEXTURE_FIELD(scrollbar_small_scroller_hover, std::int32_t[2][2])
DFCN_TEXTURE_FIELD(scrollbar_top_scroller, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_top_scroller_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_bottom_scroller, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_bottom_scroller_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_blank_scroller, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_blank_scroller_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_center_scroller, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_center_scroller_hover, std::int32_t[2])
DFCN_TEXTURE_FIELD(scrollbar_offcenter_scroller, std::int32_t[2][2])
DFCN_TEXTURE_FIELD(scrollbar_offcenter_scroller_hover, std::int32_t[2][2])
#ifdef _WIN32
// Existing callers use the original button identities. Preserve those
// indices and expose the extra icon at the end for complete atlas walks.
struct NativeMainButtonSkins {
    const graphicst &gps;
    bool has_squad_icon;
    std::size_t size() const { return std::size(gps.texpos_button_main) + has_squad_icon; }
    const auto &operator[](std::size_t index) const {
        constexpr std::size_t squad_icon = 404;
        if (has_squad_icon && index >= squad_icon)
            index = index == std::size(gps.texpos_button_main) ? squad_icon : index + 1;
        using Skin = std::int32_t[4][3];
        const auto *bytes = reinterpret_cast<const unsigned char *>(&gps);
        return *reinterpret_cast<const Skin *>(bytes + offsetof(graphicst, texpos_button_main) +
            index * sizeof(Skin));
    }
};
inline NativeMainButtonSkins native_texture_button_main(const graphicst &gps) {
    return {gps, native_pe_expanded_ui()};
}
#else
DFCN_TEXTURE_FIELD(button_main, std::int32_t[715][4][3])
#endif
DFCN_TEXTURE_FIELD(tab, std::int32_t[5][3])
DFCN_TEXTURE_FIELD(tab_selected, std::int32_t[5][3])
DFCN_TEXTURE_FIELD(short_tab, std::int32_t[5][2])
DFCN_TEXTURE_FIELD(short_tab_selected, std::int32_t[5][2])
DFCN_TEXTURE_FIELD(button_assign_trade, std::int32_t[5][3][3])
DFCN_TEXTURE_FIELD(button_stocks_dump, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_dump_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_forbid, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_forbid_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_hide, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_hide_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_melt, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_melt_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_recenter, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_stocks_view_item, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(button_building_sheet, std::int32_t[3][4][3])
DFCN_TEXTURE_FIELD(button_unit_sheet, std::int32_t[4][3][3])
DFCN_TEXTURE_FIELD(button_large_unit_sheet, std::int32_t[5][4][3])
DFCN_TEXTURE_FIELD(button_pets_livestock, std::int32_t[12][3][3])
DFCN_TEXTURE_FIELD(button_inventory_item, std::int32_t[7][3][3])
DFCN_TEXTURE_FIELD(button_short_forbid, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_forbid_active, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_dump, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_dump_active, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_melt, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_melt_active, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_hide, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(button_short_hide_active, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(building_short_item_task, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(building_item_task, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_incorporated, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_trade, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_animal, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_bait, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_loaded, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_dead, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_item_other, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_repeat, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_repeat_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_do_now, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_do_now_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_suspended, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_suspended_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_priority_up, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_remove, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_quota, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(building_jobs_remove_worker, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(help_border, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(help_corner, std::int32_t[8][6])
DFCN_TEXTURE_FIELD(help_close, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(help_reveal, std::int32_t[3][2])
DFCN_TEXTURE_FIELD(embark_selected, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(embark_not_selected, std::int32_t[4][3])
DFCN_TEXTURE_FIELD(hover_rectangle, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(hover_rectangle_join_w_sw, std::int32_t)
DFCN_TEXTURE_FIELD(hover_rectangle_join_w_s, std::int32_t)
DFCN_TEXTURE_FIELD(hover_rectangle_join_e_s, std::int32_t)
DFCN_TEXTURE_FIELD(hover_rectangle_join_e_se, std::int32_t)
DFCN_TEXTURE_FIELD(adventure_log_pinned_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(adventure_log_pinned_inactive, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(adventure_log_item_active, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(adventure_log_item_inactive, std::int32_t[3][3])
DFCN_TEXTURE_FIELD(interior_border_n_s, std::int32_t)
DFCN_TEXTURE_FIELD(interior_border_n_s_w_e, std::int32_t)
DFCN_TEXTURE_FIELD(interior_border_n_w_e, std::int32_t)
DFCN_TEXTURE_FIELD(interior_border_w_e, std::int32_t)
DFCN_TEXTURE_FIELD(type_filter_left, std::int32_t[3])
DFCN_TEXTURE_FIELD(type_filter_right, std::int32_t[3])
DFCN_TEXTURE_FIELD(type_filter_text, std::int32_t[3])
#undef DFCN_TEXTURE_FIELD

template <typename Graphics> constexpr bool native_has_graphics_metadata(const Graphics &) {
    static_assert(requires (const Graphics &gps) { gps.texpos_interior_border_n_s; },
                  "Every supported graphics ABI must expose UI metadata");
    return true;
}
} // namespace dfcn
