#ifdef _WIN32
struct NativeWorkshopChoiceSites {
    uintptr_t title = 0, requirement = 0, additional = 0, title_resize = 0;
    uintptr_t results = 0;
};

static const NativeWorkshopChoiceSites &native_workshop_choice_sites(uintptr_t base) {
    static const auto sites = [base] {
        const auto addst = native_pe_address(base, 0xad9960);
        const auto resize = native_pe_address(base, 0xe1230);
        const auto call_target = [](uintptr_t site) -> uintptr_t {
            std::array<unsigned char, 5> instruction{};
            if (site < 5 || !native_history_copy(site - 5, instruction) ||
                    instruction[0] != 0xe8) return 0;
            int32_t offset = 0;
            std::memcpy(&offset, instruction.data() + 1, sizeof(offset));
            return static_cast<intptr_t>(site) + offset;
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
        // The three addst sites identify the fields independently of the
        // pre-draw resize, which is only used by shortened titles.
        constexpr std::array<unsigned char, 8> title_source{0x48,0x8d,0x94,0x24,0x00,0x3d,0x00,0x00};
        constexpr std::array<unsigned char, 8> requirement_source{0x48,0x8b,0x94,0x24,0x80,0x1c,0x00,0x00};
        constexpr std::array<unsigned char, 8> additional_source{0x48,0x8b,0x94,0x24,0x88,0x1c,0x00,0x00};
        const auto matches_source = [](uintptr_t site, const auto &expected) {
            std::array<unsigned char, 8> instruction{};
            return site >= 20 && native_history_copy(site - 20, instruction) && instruction == expected;
        };
        for (auto candidate : candidates) {
            if (!addst || call_target(candidate.title) != addst ||
                    !matches_source(candidate.title, title_source) ||
                    call_target(candidate.requirement) != addst ||
                    !matches_source(candidate.requirement, requirement_source) ||
                    call_target(candidate.additional) != addst ||
                    !matches_source(candidate.additional, additional_source)) continue;
            // The title's list lookup loads the filtered vector into RCX
            // immediately before fetching its current candidate by index.
            const auto lookup = candidate.title - 0x138;
            std::array<unsigned char, 7> instruction{};
            if (!native_history_copy(lookup, instruction) || instruction[0] != 0x48 ||
                    instruction[1] != 0x8d || instruction[2] != 0x0d) continue;
            int32_t displacement = 0;
            std::memcpy(&displacement, instruction.data() + 3, sizeof(displacement));
            candidate.results = static_cast<intptr_t>(lookup + instruction.size()) + displacement;
            if (!resize || call_target(candidate.title_resize) != resize) candidate.title_resize = 0;
            return candidate;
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
    const auto &sites = native_workshop_choice_sites(base);
    const auto [title, requirement, additional] =
        std::tuple{sites.title, sites.requirement, sites.additional};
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
static std::optional<NativeWorkshopChoiceCaption> capture_native_workshop_choice(
        const graphicst &graphics,
        const NativeString *source, NativeWorkshopChoiceField field, bool top_layer) {
    struct ChoiceFrame {
        const graphicst *graphics = nullptr;
        uintptr_t frame = 0;
        uint64_t epoch = 0;
        int annotation_x = 0, annotation_y = 0;
        bool top_layer = false;
        NativeWorkshopChoiceCaption caption;
    };
    auto &pending = reloadable_thread_state<ChoiceFrame, struct WorkshopChoiceFrameTag>();
    const auto epoch = g_embark_item_capture_epoch.load(std::memory_order_acquire);
    const auto address = reinterpret_cast<uintptr_t>(source);
    if (field == NativeWorkshopChoiceField::Title) {
        pending = {};
        if (address < 0x3d00 || address > UINTPTR_MAX - 0x7560) return std::nullopt;
        const uintptr_t frame = address - 0x3d00;
        int32_t left = -1, right = -1, top = -1, swatch = -1;
        // The title's NativeString is a stack local. The same frame owns
        // the actual list cap (left of the scrollbar when it is present)
        // and positions of both draws, including rows with a dye swatch.
        if (!native_history_copy(frame + 0x1b8, left) ||
                !native_history_copy(frame + 0x284, right) ||
                !native_history_copy(frame + 0x164, top) ||
                !native_history_copy(frame + 0xc64, swatch) ||
                left < 0 || top < 0 || top >= graphics.dimy ||
                right <= graphics.screenx || graphics.screenx >= graphics.dimx ||
                graphics.screenx != left + (swatch == -1 ? 1 : 7) ||
                graphics.screeny != top + 1) return std::nullopt;
        NativeWorkshopChoiceCaption caption;
        caption.field = field;
        caption.right = std::min(right, static_cast<int32_t>(graphics.dimx));
        int32_t index = -1, active_sheet = -1;
        uint8_t open = 0;
        uintptr_t vtable = 0;
        NativeBorrowedVector<uintptr_t> results;
        const auto &sites = native_workshop_choice_sites(native_history_profile_base());
        if (!native_history_copy(frame + 0xb260, caption.sheet) ||
                !native_history_copy(caption.sheet, open) || open != 1 ||
                !native_history_copy(native_history_object_member(caption.sheet,
                    "view_sheets_interfacest", "active_sheet", 4), active_sheet) || active_sheet != 2 ||
                !native_history_copy(frame + 0x3d0, index) || index < 0 ||
                !native_history_copy(frame + 0x1fa8, caption.candidate) ||
                !native_history_read_vector(sites.results, results) || !results.valid(1048576) ||
                static_cast<size_t>(index) >= results.size() ||
                native_history_vector_at(results, static_cast<size_t>(index)) != caption.candidate ||
                !native_history_copy(caption.candidate, vtable) || !vtable ||
                !native_history_copy(vtable + 0x08, caption.supplier) || !caption.supplier)
            return std::nullopt;

        constexpr std::string_view job_class = "interface_button_building_new_jobst";
        if (native_history_object_is(caption.candidate, job_class)) {
            native_history_copy(native_history_object_member(caption.candidate,
                job_class, "jobtype", 2), caption.job_type);
            native_history_copy(native_history_object_member(caption.candidate,
                job_class, "material", 2), caption.material_type);
            native_history_copy(native_history_object_member(caption.candidate,
                job_class, "matgloss", 4), caption.material_index);
            constexpr int16_t smelt_ore = 89;
            if (caption.job_type == smelt_ore && caption.material_type == 0 &&
                    caption.material_index >= 0) {
                NativeBorrowedVector<uintptr_t> inorganics;
                const auto ore_index = static_cast<size_t>(caption.material_index);
                if (native_history_read_vector(native_history_global(0x24ec8c8), inorganics) &&
                        inorganics.valid(1048576) && ore_index < inorganics.size()) {
                    const auto ore = native_history_vector_at(inorganics, ore_index);
                    native_history_copy_string(native_history_object_member(ore,
                        "inorganic_raw", "material.state_name", sizeof(NativeString)), caption.ore_name);
                }
            }
        }
        pending = {&graphics, frame, epoch, graphics.screenx + 1, top + 2, top_layer, caption};
        return caption;
    }
    auto owner = std::exchange(pending, {});
    if (owner.graphics != &graphics || owner.epoch != epoch || owner.top_layer != top_layer ||
            graphics.screenx != owner.annotation_x || graphics.screeny != owner.annotation_y)
        return std::nullopt;
    const bool requirement = field == NativeWorkshopChoiceField::Requirement;
    uintptr_t annotation = 0, candidate = 0, vtable = 0;
    auto &caption = owner.caption;
    if (!native_history_copy(owner.frame + (requirement ? 0x1c80 : 0x1c88), annotation) ||
            annotation != address ||
            !native_history_copy(owner.frame + (requirement ? 0x1fb0 : 0x1fb8), candidate) ||
            candidate != caption.candidate ||
            !native_history_copy(candidate, vtable) || !vtable ||
            !native_history_copy(vtable + (requirement ? 0x58 : 0x60), caption.supplier) ||
            !caption.supplier) return std::nullopt;
    caption.field = field;
    return std::move(caption);
}
#endif
