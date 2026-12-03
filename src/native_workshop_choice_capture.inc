#ifdef _WIN32
struct NativeWorkshopChoiceSites {
    uintptr_t title = 0, requirement = 0, additional = 0, title_resize = 0;
};

static const NativeWorkshopChoiceSites &native_workshop_choice_sites(uintptr_t base) {
    static const auto sites = [base] {
        const auto addst = native_pe_address(base, 0xad9960);
        const auto resize = native_pe_address(base, 0xe1230);
        const auto calls = [](uintptr_t site, uintptr_t target) {
            std::array<unsigned char, 5> instruction{};
            if (site < 5 || !target || !native_history_copy(site - 5, instruction) ||
                    instruction[0] != 0xe8) return false;
            int32_t offset = 0;
            std::memcpy(&offset, instruction.data() + 1, sizeof(offset));
            return static_cast<int64_t>(site) + offset == static_cast<int64_t>(target);
        };
        const std::array candidates{
            NativeWorkshopChoiceSites{native_pe_address(base, 0x185443),
                native_pe_address(base, 0x185597), native_pe_address(base, 0x185690),
                native_pe_address(base, 0x1853c2)},
            NativeWorkshopChoiceSites{base + 0x186ae3, base + 0x186c37,
                base + 0x186d30, base + 0x186a62},
            NativeWorkshopChoiceSites{base + 0x186a73, base + 0x186bc7,
                base + 0x186cc0, base + 0x1869f2},
        };
        // Every edition submits these sources from the same renderer frame.
        // Bind the three addst sites and the title's pre-draw resize together.
        constexpr std::array<unsigned char, 8> title_source{0x48,0x8d,0x94,0x24,0x00,0x3d,0x00,0x00};
        constexpr std::array<unsigned char, 8> requirement_source{0x48,0x8b,0x94,0x24,0x80,0x1c,0x00,0x00};
        constexpr std::array<unsigned char, 8> additional_source{0x48,0x8b,0x94,0x24,0x88,0x1c,0x00,0x00};
        const auto matches_source = [](uintptr_t site, const auto &expected) {
            std::array<unsigned char, 8> instruction{};
            return site >= 20 && native_history_copy(site - 20, instruction) && instruction == expected;
        };
        for (const auto &candidate : candidates) {
            if (calls(candidate.title, addst) && matches_source(candidate.title, title_source) &&
                    calls(candidate.requirement, addst) && matches_source(candidate.requirement, requirement_source) &&
                    calls(candidate.additional, addst) && matches_source(candidate.additional, additional_source) &&
                    calls(candidate.title_resize, resize)) return candidate;
        }
        return NativeWorkshopChoiceSites{};
    }();
    return sites;
}
#endif

static NativeWorkshopChoiceField native_workshop_choice_field(uintptr_t caller) {
    const uintptr_t base = native_history_profile_base();
    if (!base || !caller) return NativeWorkshopChoiceField::None;
#ifdef _WIN32
    const auto [title, requirement, additional, title_resize] = native_workshop_choice_sites(base);
#else
    // ELF mainview owner 13c7f90, mapped through the executable binding.
    const uintptr_t title = native_reference_address(base, 0xfd11ed);
    const uintptr_t requirement = native_reference_address(base, 0xfd1288);
    const uintptr_t additional = native_reference_address(base, 0xfd138e);
#endif
    if (caller == title) return NativeWorkshopChoiceField::Title;
    if (caller == requirement) return NativeWorkshopChoiceField::Requirement;
    if (caller == additional) return NativeWorkshopChoiceField::Additional;
    return NativeWorkshopChoiceField::None;
}

#ifdef _WIN32
static int capture_native_workshop_choice_right(const graphicst &graphics,
        const NativeString *source, NativeWorkshopChoiceField field, bool top_layer) {
    struct ChoiceFrame {
        const graphicst *graphics = nullptr;
        uintptr_t frame = 0;
        uint64_t epoch = 0;
        int annotation_x = 0, annotation_y = 0, right = 0;
        bool top_layer = false;
    };
    auto &pending = reloadable_thread_state<ChoiceFrame, struct WorkshopChoiceFrameTag>();
    const auto epoch = g_embark_item_capture_epoch.load(std::memory_order_acquire);
    const auto address = reinterpret_cast<uintptr_t>(source);
    if (field == NativeWorkshopChoiceField::Title) {
        pending = {};
        if (address < 0x3d00) return -1;
        const uintptr_t frame = address - 0x3d00;
        int32_t left = -1, right = -1, top = -1, swatch = -1;
        // The title's NativeString is a stack local. The same frame owns
        // the actual list cap (left of the scrollbar when it is present)
        // and positions of both draws, including rows with a dye swatch.
        if (!native_history_copy(frame + 0x1b8, left) ||
                !native_history_copy(frame + 0x284, right) ||
                !native_history_copy(frame + 0x164, top) ||
                !native_history_copy(frame + 0xc64, swatch) ||
                left < 0 || right >= graphics.dimx || top < 0 || top >= graphics.dimy ||
                left >= right || right - left <= 8 ||
                graphics.screenx != left + (swatch == -1 ? 1 : 7) ||
                graphics.screeny != top + 1) return -1;
        pending = {&graphics, frame, epoch, graphics.screenx + 1, top + 2, right, top_layer};
        return right;
    }
    const auto owner = std::exchange(pending, {});
    if (owner.graphics != &graphics || owner.epoch != epoch || owner.top_layer != top_layer ||
            graphics.screenx != owner.annotation_x || graphics.screeny != owner.annotation_y)
        return -1;
    const auto slot = field == NativeWorkshopChoiceField::Requirement ? 0x1c80 : 0x1c88;
    uintptr_t annotation = 0;
    return native_history_copy(owner.frame + slot, annotation) && annotation == address
        ? owner.right : -1;
}
#endif
