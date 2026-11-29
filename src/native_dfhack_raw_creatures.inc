// Read the resolved names after COPY_TAGS_FROM, creature variations and world
// generation. Each number form is a separate native string on both platforms.
struct NativeCreatureNameForms {
    std::array<std::string, 3> adult;
    std::array<std::string, 2> baby, child;
};

static bool native_read_creature_names(uintptr_t object, bool caste, NativeCreatureNameForms &out) {
    const auto read = [&]<size_t N>(size_t offset, std::array<std::string, N> &forms) {
        std::array<unsigned char, sizeof(NativeString) * N> bytes{};
        const uintptr_t address = native_history_object_field(object,
            caste ? "caste_raw" : "creature_raw", offset, bytes.size());
        if (!native_history_copy_bytes(address, bytes.data(), bytes.size())) return false;
        for (size_t i = 0; i < forms.size(); ++i) {
            const size_t at = i * sizeof(NativeString);
            if (!native_history_copy_string_snapshot(address + at, bytes.data() + at, forms[i]))
                return false;
        }
        return true;
    };
    return read(0x20, out.adult) && read(caste ? 0xc0 : 0x80, out.baby) &&
        read(caste ? 0x100 : 0xc0, out.child);
}

// df.creature.xml, body_part_raw. Both game ABIs store the parent index
// after the two strings and align the flag array to a pointer boundary.
struct NativeJuvenileBodyPart {
    unsigned char token[sizeof(NativeString)], category[sizeof(NativeString)];
    int16_t parent;
    native_history_layout::Flags flags;
};

static std::optional<bool> native_hand_on_nonflight_arm(uintptr_t hand,
        const NativeBorrowedVector<uintptr_t> &parts) {
    // A bat has a HAND and a lower arm on each wing. Follow that hand to
    // the root, since the FLIER flag can be on the upper arm alone.
    bool arm = false;
    uintptr_t part = hand;
    for (size_t depth = 0; depth < parts.size(); ++depth) {
        bool flies = false;
        int16_t parent = -1;
        std::string category;
        if (!part || !native_history_copy_string(part + offsetof(NativeJuvenileBodyPart, category), category) ||
                !native_history_copy(part + offsetof(NativeJuvenileBodyPart, parent), parent) ||
                !native_history_page_flag(part + offsetof(NativeJuvenileBodyPart, flags),
                    0, 8, 22, flies)) return std::nullopt; // body_part_raw_flags::FLIER
        if (flies || category == "WING") return false;
        arm |= category == "ARM_UPPER" || category == "ARM" || category == "ARM_LOWER";
        if (parent < 0) return arm;
        if (static_cast<size_t>(parent) >= parts.size()) return false;
        part = native_history_vector_at(parts, parent);
    }
    return false;
}

static std::optional<bool> native_humanoid_caste(uintptr_t caste, uintptr_t flags, bool learns) {
    // A dinosaur and its animal-person variant can inherit the same arms,
    // hands and claws. Read each resolved caste's own identity first.
    NativeBorrowedVector<uintptr_t> classes;
    if (!native_history_read_vector(native_history_object_member(caste, "caste_raw",
            "creature_class", 24), classes)) return std::nullopt;
    bool humanoid_tracks = false;
    for (size_t i = 0; i < classes.size(); ++i) {
        std::string name;
        if (!native_history_copy_string(native_history_vector_at(classes, i), name)) return std::nullopt;
        if (name == "ANIMAL_PERSON") return true;
        if (name == "HUMANOID_TRACKING_SYMBOL") humanoid_tracks = true;
    }

    // A positively described humanoid can also have wing-arms or no hands.
    std::string description;
    if (!native_history_copy_string(native_history_object_member(caste, "caste_raw",
            "description", sizeof(NativeString)), description)) return std::nullopt;
    auto subject = std::string_view(description);
    for (const std::string_view end : {".", ",", " with ", " that ", " which "})
        subject = subject.substr(0, subject.find(end));
    while (!subject.empty()) {
        const size_t space = subject.find(' ');
        const auto word = subject.substr(0, space);
        if (word == "humanoid" || word == "human-shaped" || word == "man-shaped" || word == "man-like")
            return true;
        if (space == subject.npos) break;
        subject.remove_prefix(space + 1);
    }

    // Dinosaur and kangaroo RAWs use HUMANOID limbs for their forelegs.
    // Only use anatomy to corroborate a learner or humanoid tracks. The
    // tracking class alone also occurs on ordinary apes.
    if (!learns && !humanoid_tracks) return false;
    bool grasp = false;
    if (!native_history_page_flag(flags, 0, 8, 173, grasp)) return std::nullopt; // HAS_GRASP
    if (grasp) {
        NativeBorrowedVector<uintptr_t> parts;
        if (!native_history_read_vector(native_history_object_member(caste, "caste_raw",
                "body_info.body_parts", 24), parts)) return std::nullopt;
        bool independent_hand = false, head_or_leg = false;
        for (size_t i = 0; i < parts.size(); ++i) {
            const auto part = native_history_vector_at(parts, i);
            std::string category;
            if (!part || !native_history_copy_string(part + offsetof(NativeJuvenileBodyPart, category),
                    category)) return std::nullopt;
            if (!independent_hand && category == "HAND") {
                const auto arm = native_hand_on_nonflight_arm(part, parts);
                if (!arm) return std::nullopt;
                independent_hand = *arm;
            }
            head_or_leg |= category == "HEAD" || category == "LEG_UPPER" || category == "LEG";
            if (independent_hand && head_or_leg) return true;
        }
    }
    return false;
}

// Only the render side reads native memory. Workers borrow one immutable
// snapshot for both generated identities and juvenile names.
static void refresh_native_creature_names() {
    static std::mutex mutex;
    static std::array<uintptr_t, 5> stamp{};
    std::lock_guard<std::mutex> lock(mutex);
    const auto clear = [&] {
        stamp = {};
        const auto previous = g_native_creature_names.exchange({},
            std::memory_order_acq_rel);
        g_native_creature_name_context.store(0, std::memory_order_release);
        if (previous) g_native_unit_identity_revision.fetch_add(1, std::memory_order_release);
    };
    const uintptr_t address = native_history_page_address(NativeHistoryPageSymbol::Creatures);
    NativeBorrowedVector<uintptr_t> creatures;
    uintptr_t world = 0;
    if (!address || !native_history_read_vector(address, creatures) || creatures.size() > 262144 ||
            !native_history_copy(native_history_global(0x24ebb58), world)) {
        clear();
        return;
    }
    const std::array<uintptr_t, 5> current{world, reinterpret_cast<uintptr_t>(creatures.begin),
        reinterpret_cast<uintptr_t>(creatures.end),
        creatures.size() ? native_history_vector_at(creatures, 0) : 0,
        creatures.size() ? native_history_vector_at(creatures, creatures.size() - 1) : 0};
    if (g_native_creature_names.load(std::memory_order_acquire) && current == stamp)
        return;
    auto names = std::make_shared<NativeCreatureNames>();
    std::unordered_set<std::string> reserved{"child", "children", "baby", "babies"};
    const auto collect_names = [&](const NativeCreatureNameForms &forms, bool generated) {
        for (const auto &adult : forms.adult)
            if (!adult.empty()) reserved.insert(lower_native_name(adult));
        if (generated)
            for (const auto group : {std::span<const std::string>(forms.adult),
                    std::span<const std::string>(forms.baby), std::span<const std::string>(forms.child)})
                for (const auto &name : group)
                    if (!name.empty()) names->generated.emplace(lower_native_name(name), name);
    };
    for (size_t index = 0; index < creatures.size(); ++index) {
        const uintptr_t creature = native_history_vector_at(creatures, index);
        const uintptr_t flags = native_history_object_field(creature, "creature_raw", 0x1a8, 16);
        bool generated = false;
        // df.creature.xml creature_raw_flags: GENERATED is zero-based bit 91.
        // Resolve the flags field through the active edition's native binding.
        if (!creature || !flags || !native_history_page_flag(flags, 0, 8, 91, generated)) {
            clear();
            return;
        }
        NativeCreatureNameForms race;
        std::string raw_id;
        if (!native_read_creature_names(creature, false, race) ||
                !native_history_copy_string(native_history_object_field(creature, "creature_raw",
                    0, sizeof(NativeString)), raw_id)) {
            clear();
            return;
        }
        collect_names(race, generated);
        if (generated) {
            std::string name;
            if (!native_history_copy_string(native_history_object_field(
                    creature, "creature_raw", 0x100, sizeof(NativeString)), name)) {
                clear(); return;
            }
            if (!name.empty()) names->generated.emplace(lower_native_name(name), name);
        }
        NativeBorrowedVector<uintptr_t> castes;
        if (!native_history_read_vector(native_history_object_field(
                creature, "creature_raw", 0x178, 24), castes) || castes.size() > 65536) {
            clear();
            return;
        }
        for (size_t caste_index = 0; caste_index < castes.size(); ++caste_index) {
            const uintptr_t caste = native_history_vector_at(castes, caste_index);
            NativeCreatureNameForms forms;
            bool has_baby = false, has_child = false;
            const auto caste_flags = native_history_object_field(caste, "caste_raw", 0x6a8, 16);
            if (!caste_flags || !native_read_creature_names(caste, true, forms) ||
                    !native_history_page_flag(caste_flags, 0, 8, 97, has_baby) ||  // HAS_BABYSTATE
                    !native_history_page_flag(caste_flags, 0, 8, 98, has_child)) { // HAS_CHILDSTATE
                clear();
                return;
            }
            collect_names(forms, generated);
            if (!has_baby && !has_child && race.baby[0].empty() &&
                    race.child[0].empty() && forms.baby[0].empty() && forms.child[0].empty())
                continue;
            // Preserve non-speaking peoples such as kobolds. For a creature
            // whose only intelligence flag is slow learning, use its body:
            // a gibbon has front feet, while a troll or manera has arms/hands.
            bool learns = false, slow = false, speaks = false;
            if (!native_history_page_flag(caste_flags, 0, 8, 58, learns) ||
                    (learns && !native_history_page_flag(caste_flags, 0, 8, 72, slow)) ||
                    (slow && !native_history_page_flag(caste_flags, 0, 8, 57, speaks))) {
                clear(); return;
            }
            const bool sapient = learns && (!slow || speaks);
            const auto person = sapient ? std::optional<bool>(true) : native_humanoid_caste(caste, caste_flags, learns);
            if (!person) { clear(); return; }
            const auto &species = race.adult[0].empty() ? forms.adult[0] : race.adult[0];
            if (species.empty()) continue;
            auto &typed = names->juvenile_castes[{static_cast<int32_t>(index),
                static_cast<int32_t>(caste_index)}];
            typed.species = species;
            typed.raw_id = raw_id;
            typed.caste_name = forms.adult[0].empty() ? species : forms.adult[0];
            typed.person = *person;
            const auto remember = [&](const std::string &label, std::string_view age_word) {
                if (label.empty()) return;
                const auto key = lower_native_name(label);
                NativeJuvenileName juvenile{species, raw_id, *person ? age_word : "幼崽"};
                const auto [it, added] = names->juveniles.try_emplace(key, juvenile);
                if (!added && it->second != juvenile) reserved.insert(key);
            };
            // PE profession 103/104: caste-specific label, then general
            // label, then singular caste/species + age word in either number.
            const auto stage = [&](bool present, const auto &general, const auto &specific,
                                   const std::array<const char *, 2> &suffixes, std::string_view age_word,
                                   std::array<std::string, 2> &typed_forms) {
                if (!present && general[0].empty() && specific[0].empty()) return;
                for (size_t n = 0; n < suffixes.size(); ++n) {
                    // For the player's own race the generic form is emitted
                    // without a caste prefix. The unit still owns its IDs.
                    typed_forms[n] = lower_native_name(!specific[0].empty() ? specific[n] :
                        !general[0].empty() ? general[n] : std::string(suffixes[n] + 1));
                    remember(general[0].empty() ? species + suffixes[n] : general[n], age_word);
                    if (!specific[0].empty()) remember(specific[n], age_word);
                    else if (general[0].empty() && !forms.adult[0].empty())
                        remember(forms.adult[0] + suffixes[n], age_word);
                }
            };
            stage(has_baby, race.baby, forms.baby, {" baby", " babies"}, "婴儿", typed.baby);
            stage(has_child, race.child, forms.child, {" child", " children"}, "小孩", typed.child);
        }
    }
    for (const auto &key : reserved) names->juveniles.erase(key);
    uint64_t context = 0;
    for (const auto &[key, name] : names->generated)
        context ^= native_identity_source_fingerprint(key, name);
    for (const auto &[key, juvenile] : names->juveniles)
        context ^= native_identity_source_fingerprint(key, juvenile.raw_id + "\t" + juvenile.species + std::string(juvenile.age));
    for (const auto &[ids, caste] : names->juvenile_castes)
        context ^= native_identity_source_fingerprint(std::to_string(ids.first) + "/" +
            std::to_string(ids.second), caste.raw_id + "\t" + caste.species + "\t" + caste.caste_name + (caste.person ? "\t1" : "\t0") +
            "\t" + caste.baby[0] + "\t" + caste.baby[1] + "\t" + caste.child[0] + "\t" + caste.child[1]);
    stamp = current;
    g_native_creature_names.store(std::move(names), std::memory_order_release);
    g_native_creature_name_context.store(context, std::memory_order_release);
    g_native_unit_identity_revision.fetch_add(1, std::memory_order_release);
}

static std::shared_ptr<const DfhackRawCreatureLabels>
native_announcement_log_worker_raw_creature_labels();
static std::shared_ptr<const DfhackRawCreatureLabels>
native_announcement_log_worker_raw_creature_adjectives();

static std::shared_ptr<const DfhackRawCreatureLabels>
native_dfhack_raw_creature_labels_capture(bool allow_build) {
    if (native_announcement_log_worker_running())
        return native_announcement_log_worker_raw_creature_labels();
    static std::mutex mutex;
    static std::array<uintptr_t, 5> stamp{};
    static std::shared_ptr<const DfhackRawCreatureLabels> cached;
    static std::shared_ptr<DfhackRawCreatureLabels> pending;
    static size_t cursor = 0;
    std::lock_guard<std::mutex> lock(mutex);
    const uintptr_t address = native_history_page_address(NativeHistoryPageSymbol::Creatures);
    NativeBorrowedVector<uintptr_t> creatures;
    uintptr_t world = 0;
    if (!address || !native_history_read_vector(address, creatures) || creatures.size() > 262144 ||
            !native_history_copy(native_history_global(0x24ebb58), world)) {
        stamp = {};
        cached.reset();
        pending.reset(); cursor = 0;
        return {};
    }
    const std::array<uintptr_t, 5> current{world, reinterpret_cast<uintptr_t>(creatures.begin),
        reinterpret_cast<uintptr_t>(creatures.end),
        creatures.size() ? native_history_vector_at(creatures, 0) : 0,
        creatures.size() ? native_history_vector_at(creatures, creatures.size() - 1) : 0};
    if (cached && current == stamp) return cached;
    if (!allow_build) return {};
    if (!pending || current != stamp) {
        cached.reset();
        pending = std::make_shared<DfhackRawCreatureLabels>();
        pending->reserve(creatures.size());
        cursor = 0; stamp = current;
    }
    bool progressed = false;
    while (cursor < creatures.size()) {
        if (progressed && g_native_announcement_log_native_capture_deadline &&
                std::chrono::steady_clock::now() >= *g_native_announcement_log_native_capture_deadline)
            throw NativeAnnouncementLogNativeCapturePending{};
        const uintptr_t creature = native_history_vector_at(creatures, cursor);
        std::string id, name;
        if (!creature || !native_history_copy_string(native_history_object_field(
                creature, "creature_raw", 0, sizeof(NativeString)), id) ||
                !native_history_copy_string(native_history_object_field(
                    creature, "creature_raw", 0x20, sizeof(NativeString)), name)) {
            stamp = {};
            cached.reset();
            pending.reset(); cursor = 0;
            return {};
        }
        if (!id.empty() && !name.empty()) pending->insert_or_assign(id, native_text_to_utf8(name));
        ++cursor; progressed = true;
    }
    cached = std::move(pending);
    return cached;
}
static std::shared_ptr<const DfhackRawCreatureLabels> native_dfhack_raw_creature_labels() {
    return native_dfhack_raw_creature_labels_capture(true);
}

// creature_raw.name is a bound array of three consecutive NativeString values.
// Resolve both elements through that array field, rather than assuming an
// edition-specific object offset. This owned map is captured on the render side.
static std::shared_ptr<const DfhackRawCreatureLabels>
native_dfhack_raw_creature_adjectives_capture(bool allow_build) {
    if (native_announcement_log_worker_running())
        return native_announcement_log_worker_raw_creature_adjectives();
    static std::mutex mutex;
    static std::array<uintptr_t, 5> stamp{};
    static std::shared_ptr<const DfhackRawCreatureLabels> cached;
    static std::shared_ptr<DfhackRawCreatureLabels> pending;
    static std::unordered_set<std::string> ambiguous;
    static size_t cursor = 0;
    std::lock_guard<std::mutex> lock(mutex);
    const uintptr_t address = native_history_page_address(NativeHistoryPageSymbol::Creatures);
    NativeBorrowedVector<uintptr_t> creatures;
    uintptr_t world = 0;
    if (!address || !native_history_read_vector(address, creatures) || creatures.size() > 262144 ||
            !native_history_copy(native_history_global(0x24ebb58), world)) {
        stamp = {};
        cached.reset();
        pending.reset(); ambiguous.clear(); cursor = 0;
        return {};
    }
    const std::array<uintptr_t, 5> current{world, reinterpret_cast<uintptr_t>(creatures.begin),
        reinterpret_cast<uintptr_t>(creatures.end),
        creatures.size() ? native_history_vector_at(creatures, 0) : 0,
        creatures.size() ? native_history_vector_at(creatures, creatures.size() - 1) : 0};
    if (cached && current == stamp) return cached;
    if (!allow_build) return {};
    if (!pending || current != stamp) {
        cached.reset();
        pending = std::make_shared<DfhackRawCreatureLabels>();
        pending->reserve(creatures.size());
        ambiguous.clear(); cursor = 0; stamp = current;
    }
    constexpr size_t name_coordinate = 0x20;
    constexpr size_t adjective_coordinate = name_coordinate + 2 * sizeof(NativeString);
    bool progressed = false;
    while (cursor < creatures.size()) {
        if (progressed && g_native_announcement_log_native_capture_deadline &&
                std::chrono::steady_clock::now() >= *g_native_announcement_log_native_capture_deadline)
            throw NativeAnnouncementLogNativeCapturePending{};
        const uintptr_t creature = native_history_vector_at(creatures, cursor);
        std::string name, adjective;
        if (!creature || !native_history_copy_string(native_history_object_field(
                creature, "creature_raw", name_coordinate, sizeof(NativeString)), name) ||
                !native_history_copy_string(native_history_object_field(
                    creature, "creature_raw", adjective_coordinate, sizeof(NativeString)), adjective)) {
            stamp = {};
            cached.reset();
            pending.reset(); ambiguous.clear(); cursor = 0;
            return {};
        }
        std::string key = lower(native_text_to_utf8(adjective));
        std::string value = native_text_to_utf8(name);
        ++cursor; progressed = true;
        if (key.empty() || value.empty() || ambiguous.contains(key)) continue;
        const auto found = pending->find(key);
        if (found == pending->end()) {
            pending->emplace(std::move(key), std::move(value));
        } else if (found->second != value) {
            pending->erase(found);
            ambiguous.insert(std::move(key));
        }
    }
    cached = std::move(pending);
    ambiguous.clear();
    return cached;
}
static std::shared_ptr<const DfhackRawCreatureLabels> native_dfhack_raw_creature_adjectives() {
    return native_dfhack_raw_creature_adjectives_capture(true);
}
