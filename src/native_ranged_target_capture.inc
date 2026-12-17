// The chooser paints the conflict prelude at L+10, calls getName, then
// shortens only getName's output. R13 is the row's right cap, including
// the two-column adjustment when the option list has a scrollbar.
using NativeRangedOptionName = void (*)(void *, NativeString *);
struct NativeRangedTargetOwners {
    uintptr_t chooser, shoot_unit, shoot_tile, throw_unit, throw_tile, unit_reference;
};
static NativeRangedTargetOwners g_ranged_owners{};
static thread_local NativeRangedTargetCaption *g_ranged_build = nullptr;

struct NativeRangedTargetPending {
    const NativeString *output = nullptr;
    uint64_t epoch = 0;
    std::shared_ptr<NativeRangedTargetCaption> caption;
};
static NativeRangedTargetPending &ranged_target_pending() {
    return reloadable_thread_state<NativeRangedTargetPending, struct RangedTargetPendingTag>();
}

static void capture_ranged_unit(void *unit, NativeString *output, int32_t article,
        bool capitalize, bool custom) {
    NativeInputCallbackScope callback;
    const auto format = reinterpret_cast<NativeUnitMovementReferenceFn>(g_ranged_owners.unit_reference);
    callback.call_native([&] { format(unit, output, article, capitalize, custom); });
    if (!g_ranged_build) return;
    try {
        std::string_view field;
        if (native_string_view(output, &field)) {
            g_ranged_build->unit_string = reinterpret_cast<uintptr_t>(output);
            g_ranged_build->unit = native_unit_identity_source_binding(field, g_ranged_build->unit_string);
        }
    } catch (...) {}
}

static void capture_ranged_option(void *option, NativeString *output, int left, int right) {
    NativeInputCallbackScope callback;
    const auto format = (*static_cast<NativeRangedOptionName **>(option))[1];
    const auto owner = reinterpret_cast<uintptr_t>(format);
    const bool tile = owner == g_ranged_owners.shoot_tile || owner == g_ranged_owners.throw_tile;
    if ((!tile && owner != g_ranged_owners.shoot_unit && owner != g_ranged_owners.throw_unit) ||
            !g_overlay.translation_enabled()) {
        callback.call_native([&] { format(option, output); });
        return;
    }
    NativeRangedTargetCaption caption;
    const auto *fields = static_cast<const unsigned char *>(option);
    caption.tile = tile;
    if (tile) {
        if (fields[0x20]) caption.verb = owner == g_ranged_owners.shoot_tile ? "Shoot" : "Throw at";
    } else if (owner == g_ranged_owners.shoot_unit) {
        caption.verb = fields[0x38] ? "Aim carefully and shoot" : "Quickly shoot";
    } else {
        caption.verb = fields[0x30] ? "Aim carefully and throw at" : "Quickly throw at";
    }
    {
        struct Restore {
            NativeRangedTargetCaption *prior;
            ~Restore() { g_ranged_build = prior; }
        } restore{std::exchange(g_ranged_build, &caption)};
        callback.call_native([&] { format(option, output); });
    }
    try {
        auto &pending = ranged_target_pending();
        pending = {};
        std::string_view body;
        if (right <= left || !native_string_view(output, &body, 65536)) return;
        caption.body.assign(body);
        caption.left = left;
        caption.right = right;
        pending = {output, g_embark_item_capture_epoch.load(std::memory_order_acquire),
            std::make_shared<NativeRangedTargetCaption>(std::move(caption))};
    } catch (...) {}
}

static bool draw_native_ranged_target(graphicst *gps, const NativeString *source,
        NativeJustification just, int width, uintptr_t caller) {
    if (!g_ranged_owners.chooser || caller != g_ranged_owners.chooser + 0x11cd) return false;
    NativeInputCallbackScope callback;
    auto &pending = ranged_target_pending();
    auto caption = std::move(pending.caption);
    if (!caption || pending.output != source || !gps || !gps->screen ||
            pending.epoch != g_embark_item_capture_epoch.load(std::memory_order_acquire) ||
            !g_overlay.translation_enabled()) return false;
    const int x = gps->screenx, y = gps->screeny;
    const int left = caption->left, right = std::min<int>(caption->right, gps->dimx);
    std::string_view visible;
    if (left < 0 || left < gps->clipx[0] || left >= right || x < left || x > right ||
            y < 0 || y >= gps->dimy || y < gps->clipy[0] || y > gps->clipy[1] ||
            !native_string_view(source, &visible, 65536)) return false;
    const int end = std::min<int>(right, gps->clipx[1] + 1);
    if (x > end) return false;

    // addst's width=0 allows the prefix to push the body beyond the frame.
    // The character writer honors clipx and still advances its pen normally.
    // Restrict the write itself so that even an untouched frame rail survives.
    const auto original = g_native_clipped_caption_hooks.draw;
    if (!original) return false;
    const auto epoch = pending.epoch;
    {
        struct RestoreClip {
            graphicst &gps;
            long right;
            ~RestoreClip() { gps.clipx[1] = right; }
        } restore{*gps, gps->clipx[1]};
        gps->clipx[1] = end - 1;
        callback.call_native([&] { original(gps, source, just, width); });
    }
    try {
        discard_native_clipped_draw_source(source);
        std::string ink;
        for (int i = left; i < x; ++i)
            ink.push_back(static_cast<char>(gps->screen[(static_cast<size_t>(i) * gps->dimy + y) * 8]));
        caption->prefix_bytes = ink.size();
        ink.append(visible.substr(0, static_cast<size_t>(end - x)));
        if (!ink.empty())
            remember_native_drawn_text_row(left, y, ink, reinterpret_cast<uintptr_t>(source),
                gps, false, {}, NativeInfoTitleKind::None, 0, -1, NativeCivilizationField::None,
                false, -1, std::nullopt, epoch, {}, NativeLocationPickerField::None, {}, {},
                NativeTravelBuildingField::None, caller, {}, {}, {}, std::move(caption));
    } catch (...) {}
    return true;
}

static void append_native_ranged_target_calls(uintptr_t base, std::vector<NativeCall> &calls) {
    constexpr NativeRangedTargetOwners owners[]{
        {0x884460, 0x8a4890, 0x8a5540, 0x8a5e70, 0x8a64d0, 0x132e430},
        {0x881ce0, 0x8a2110, 0x8a2dc0, 0x8a36f0, 0x8a3d50, 0x13293a0},
        {0x89db90, 0x8bdfc0, 0x8bec70, 0x8bf5a0, 0x8bfc00, 0x1346d40},
        {0x89b1f0, 0x8bb620, 0x8bc2d0, 0x8bcc00, 0x8bd260, 0x1341a90},
    };
    constexpr NativeRangedTargetOwners updated[]{
        {0x8a0580, 0x8c09b0, 0x8c1660, 0x8c1f90, 0x8c25f0, 0x134a950},
        {0x89dbd0, 0x8be000, 0x8becb0, 0x8bf5e0, 0x8bfc40, 0x1345680},
    };
    const unsigned edition = native_pe_edition();
    if (!edition || edition > std::size(owners) || (edition > 2 && !native_pe_5317())) return;
    const auto &rva = native_pe_expanded_ui() ? updated[native_pe_classic()] : owners[edition - 1];
    g_ranged_owners = {base + rva.chooser, base + rva.shoot_unit, base + rva.shoot_tile,
        base + rva.throw_unit, base + rva.throw_tile, base + rva.unit_reference};
    // RCX is the selected option. Replay lea rdx,[rbp-80h] and supply
    // R8D=L+10, R9D=right cap to the wrapper of this virtual +8 call.
    calls.push_back({rva.chooser + 0x110e, 0, reinterpret_cast<const void *>(&capture_ranged_option),
        {0x48,0x8d,0x55,0x80, 0x45,0x8d,0x46,0x0a, 0x45,0x8b,0xcd},
        {0x48,0x8d,0x55,0x80, 0xff,0x50,0x08}});
    for (const auto owner : {rva.shoot_unit, rva.throw_unit})
        calls.push_back({owner + 0xeb, rva.unit_reference, reinterpret_cast<const void *>(&capture_ranged_unit)});
}
