// The title generator calls general_ref's title slot (+0x88 in PE). Its
// providers differ from the reference descriptions used by item prose.
// Use the layout's class names and parents, never call the random generator.
static std::string_view native_book_title_provider(
        const native_history_layout::Object *layout) {
    static constexpr std::pair<std::string_view, std::string_view> providers[] = {
        {"general_ref_knowledge_scholar_flagst", "knowledge"},
        {"general_ref_value_levelst", "values"},
        {"general_ref_historical_eventst", "event"},
        {"general_ref_interactionst", "interaction"},
        {"general_ref_spherest", "sphere"},
        {"general_ref_languagest", "language"},
        {"general_ref_historical_figurest", "figure"},
        {"general_ref_entity", "entity"},
        {"general_ref_sitest", "site"},
        {"general_ref_abstract_buildingst", "building"},
        {"general_ref_subregionst", "region"},
        {"general_ref_feature_layerst", "layer"},
        {"general_ref_artifact", "artifact"},
        {"general_ref_written_contentst", "written"},
        {"general_ref_poetic_formst", "poetry"},
        {"general_ref_musical_formst", "music"},
        {"general_ref_dance_formst", "dance"},
        {"general_ref_entity_art_image", "art-image"},
        {"general_ref_coinbatch", "coins"},
        {"general_ref_creaturest", "creature"},
        {"general_ref_entity_popst", "population"},
        {"general_ref_item_type", "item-type"},
        {"general_ref", "clear"},
    };
    for (size_t depth = 0; layout && depth < 8; ++depth) {
        for (const auto &[name, provider] : providers)
            if (name == layout->name) return provider;
        layout = native_history_object_layout(layout->parent);
    }
    return "unknown";
}

static void native_book_title_label(BookTitleContext &book) {
    using Kind = NativeHistoryObjectKind;
    const auto &route = book.provider;
    const auto base = native_history_profile_base();
    if (book.id < 0 || !base) return;
    if (route == "language") {
        NativeBorrowedVector<uintptr_t> languages;
        if (native_history_read_vector(native_history_global(0x24ed7a0), languages)) {
            std::string token;
            if (native_history_copy_string(native_history_vector_at(languages, book.id), token))
                book.label = std::move(token);
        }
        return;
    }
    if (route == "event") {
        uintptr_t object = 0;
        if (!native_history_find_structure_id(native_history_global(0x24f9cb8),
                0x20, book.id, object) || !object) return;
        const auto event = reinterpret_cast<const void *>(object);
        if (!capture_native_history_event_identity(event, book.event_type)) return;
        // These four events select different words using one extra field.
        const auto field = [&](size_t offset, auto &value) {
            return native_history_copy(native_history_event_field(
                event, book.event_type, offset, sizeof(value)), value);
        };
        int16_t mood = -1;
        int32_t value = -1;
        switch (book.event_type) {
        case 79: case 113: if (field(0x30, value)) book.kind = value; break;
        case 94: if (field(0x2c, mood)) book.kind = mood; break;
        case 105: if (field(0x40, value)) book.kind = value; break;
        }
        return;
    }
    if (route == "building" || route == "written" || route == "poetry" ||
            route == "music" || route == "dance") {
        NativeHistorySubject subject;
        if (route == "building") {
            bool found = false;
            if (!capture_native_history_structure(base, book.id, book.subid, subject, &found)
                    || !found) return;
            book.kind = subject.native_type;
        } else {
            const auto kind = route == "written" ? Kind::WrittenContent :
                route == "poetry" ? Kind::Poem : route == "music" ? Kind::Music : Kind::Dance;
            if (!capture_native_history_form(base, kind, book.id, subject)) return;
            if (kind == Kind::WrittenContent) {
                book.label = std::move(subject.raw_title);
                return;
            }
        }
        if (auto english = reconstruct_site_english_name(subject.name))
            book.label = std::move(*english);
        book.object_name = std::move(subject.name);
        return;
    }
    Kind kind;
    size_t name_offset = 0, kind_offset = 0;
    if (route == "figure") { kind = Kind::Figure; name_offset = 0x38; kind_offset = 2; }
    else if (route == "site") { kind = Kind::Site; kind_offset = 0x80; }
    else if (route == "entity") { kind = Kind::Entity; name_offset = 0x20; }
    else if (route == "region") { kind = Kind::Region; kind_offset = 0x7c; }
    else if (route == "layer") { kind = Kind::Underground; name_offset = 8; }
    else if (route == "artifact") { kind = Kind::Artifact; name_offset = 8; }
    else return;
    const auto object = native_history_find_subject(base, kind, book.id);
    if (!object || object > UINTPTR_MAX - 0x90) return;
    if (kind == Kind::Artifact) {
        uintptr_t item = 0;
        int32_t type = -1;
        if (native_history_copy(native_history_object_member(
                object, "artifact_record", "item", sizeof(item)), item) && item &&
                native_history_typed_getter(item, 0, type)) book.kind = type;
    } else {
        int16_t type = -1;
        if (native_history_copy(object + kind_offset, type)) book.kind = type;
    }
    NativeHistoryName name;
    bool title_group = false;
    if (!capture_native_history_name(base, object + name_offset, name, nullptr, false, &title_group))
        return;
    if (auto english = reconstruct_site_english_name(name, title_group))
        book.label = std::move(*english);
    if (kind == Kind::Site) capture_native_history_site_name_context(base, object, name, true);
    if (kind == Kind::Entity)
        capture_native_history_entity_name_context(base, object, name, true, nullptr, true);
    book.object_name = std::move(name);
}

static void native_book_title_primary(uintptr_t work, BookTitleContext &book) {
    book.provider = "unknown";
    NativeBorrowedVector<uintptr_t> refs;
    NativeBorrowedVector<int32_t> roles;
    if (!native_history_read_vector(native_history_object_member(
            work, "written_content", "refs", sizeof(refs)), refs) ||
            !native_history_copy(native_history_object_member(
                work, "written_content", "ref_aux", sizeof(roles)), roles) ||
            !roles.valid(65536) || roles.size() != refs.size()) return;
    std::vector<int32_t> purposes(roles.size());
    if (!purposes.empty() && !native_history_copy_bytes(reinterpret_cast<uintptr_t>(roles.begin),
            purposes.data(), purposes.size() * sizeof(int32_t))) return;
    // R12 is not persisted. Only the first subject or the poem's overriding
    // moral lesson feeds the generator. Chapters and agendas never replace it.
    auto primary = std::find(purposes.begin(), purposes.end(), 0);
    if (book.type == 7) {
        const auto lesson = std::find(purposes.begin(), purposes.end(), 6);
        if (lesson != purposes.end()) primary = lesson;
    }
    if (primary == purposes.end()) {
        book.provider = "none";
        return;
    }
    const uintptr_t ref = native_history_vector_at(refs, size_t(primary - purposes.begin()));
    const auto *layout = native_history_dynamic_layout(ref);
    const auto route = native_book_title_provider(layout);
    if (!layout || route == "unknown") return;
    const auto field = [&](size_t coordinate, auto &value) {
        return native_history_copy(native_history_bound_field(
            ref, layout->fields, layout->count, coordinate, sizeof(value)), value);
    };
    if (route == "sphere") {
        int16_t sphere = -1;
        if (!field(8, sphere)) return;
        book.id = sphere;
    } else if (route != "clear" && !field(8, book.id)) return;
    if ((route == "knowledge" || route == "values" || route == "interaction" ||
            route == "building" || route == "population" || route == "creature" ||
            route == "art-image" || route == "item-type") && !field(0xc, book.subid)) return;
    book.provider = route;
    native_book_title_label(book);
}

// A caption may be capitalized by the list or projected to ASCII by DFHack.
// Index only complete titles and keep every matching position. Positions are
// re-read from the live vector. No work pointer or borrowed string is cached.
static std::vector<BookTitleContext> native_book_title_contexts(
        std::string_view source, int32_t work_id, bool ascii, int32_t type) {
    if (work_id < 0 && (source.empty() || source.ends_with("..."))) return {};
    if (native_announcement_log_item_field_active()) native_announcement_log_item_field_needs_world();
    dfhack_require_world_read();
    const auto address = native_history_global(0x24e7cb8);
    const auto world_address = native_history_global(0x24ebb58);
    using Stamp = std::array<uintptr_t, 6>;
    struct Index {
        Stamp stamp{};
        // Hash collisions only add positions for a later full-string comparison.
        // Two integer keys per work also let us refresh an edited title in place.
        std::vector<std::array<size_t, 2>> keys;
        std::unordered_multimap<size_t, size_t> positions;
        size_t refresh = 0;
        uint64_t epoch = 0;
    };
    auto &index = reloadable_thread_state<Index, struct NativeBookTitleIndexTag>();
    NativeBorrowedVector<uintptr_t> works;
    const auto identify = [&](NativeBorrowedVector<uintptr_t> &entries) -> Stamp {
        uintptr_t world = 0;
        if (!address || !world_address || !native_history_copy(world_address, world) || !world ||
                !native_history_read_vector(address, entries) || !entries.size()) return {};
        const auto first = native_history_vector_at(entries, 0);
        const auto last = native_history_vector_at(entries, entries.size() - 1);
        if (!first || !last) return {};
        return {world, reinterpret_cast<uintptr_t>(entries.begin),
            reinterpret_cast<uintptr_t>(entries.end), reinterpret_cast<uintptr_t>(entries.capacity),
            first, last};
    };
    const Stamp stamp = identify(works);
    if (!stamp[0]) { index = {}; return {}; }
    static const auto title_member = native_history_object_member(
        1, "written_content", "title", sizeof(NativeString));
    if (!title_member) return {};
    const auto read_title = [](uintptr_t work, std::string &title) {
        return work && work <= UINTPTR_MAX - (title_member - 1) &&
            native_history_copy_string(work + (title_member - 1), title);
    };
    const auto list_spelling = [](std::string value) {
        capitalize_native_history_original_name(value);
        return value;
    };
    const auto key = [](std::string_view spelling) -> size_t {
        return spelling.empty() ? 0 : std::hash<std::string_view>{}(spelling) | size_t(1);
    };
    // Wrapped descriptions collapse consecutive spaces. Index the compact
    // spelling as well as retaining the exact bytes for ranking/rendering.
    // Only an actual stored title may restore a missing NO_ART_NAME space.
    const auto index_spelling = [&](std::string_view title) {
        return list_spelling(normalize_utterance(title));
    };
    const auto wanted = list_spelling(std::string(source));
    const auto lookup = index_spelling(source);
    const auto rank = [&](const std::string &original) {
        if (original == source) return 0;
        auto initial = original;
        capitalize_native_initial(initial);
        if (initial == source) return 1;
        if (list_spelling(original) == wanted) return 2;
        return index_spelling(original) == lookup ? 3 : 4;
    };
    int preferred = 4;
    std::vector<BookTitleContext> result;
    const auto capture = [&](uintptr_t work) {
        BookTitleContext book;
        if (!read_title(work, book.title) ||
                !native_history_copy(native_history_object_member(work, "written_content",
                    "id", sizeof(book.work_id)), book.work_id) ||
                !native_history_copy(native_history_object_member(work, "written_content",
                    "type", sizeof(book.type)), book.type)) return false;
        if (work_id >= 0) {
            if (book.work_id != work_id) return false;
        } else {
            // Apply the supplied genre before choosing between an exact
            // spelling and a differently capitalized list spelling.
            if (type >= 0 && book.type != type) return true;
            int match = rank(book.title);
            if (ascii && match > 0)
                match = std::min(match, rank(native_book_title_ascii_projection(book.title)));
            if (match == 4 || match > preferred) return true;
            if (match < preferred) {
                result.clear();
                preferred = match;
            }
        }
        native_book_title_primary(work, book);
        result.push_back(std::move(book));
        return true;
    };
    if (work_id >= 0) {
        uintptr_t work = 0;
        if (!native_history_find_structure_id(address, 0, work_id, work) || !capture(work)) return {};
    } else {
        if (index.stamp != stamp) {
            const auto previous = (index.stamp[2] - index.stamp[1]) / sizeof(uintptr_t);
            // Appending written works can reallocate the vector. Keep the old
            // positions only when the same world and both old endpoints agree.
            if (stamp[0] != index.stamp[0] || stamp[4] != index.stamp[4] ||
                    !previous || works.size() <= previous ||
                    native_history_vector_at(works, previous - 1) != index.stamp[5])
                index = {};
            index.stamp = stamp;
        }
        const auto update = [&](size_t i, uintptr_t work) {
            std::string title;
            if (!read_title(work, title)) return false;
            const auto raw = key(index_spelling(title));
            const auto folded = key(index_spelling(native_book_title_ascii_projection(title)));
            const std::array<size_t, 2> keys{raw, folded == raw ? size_t(0) : folded};
            if (i == index.keys.size()) index.keys.emplace_back();
            auto &old = index.keys[i];
            if (old == keys) return true;
            for (const auto id : old) {
                if (!id) continue;
                auto [it, end] = index.positions.equal_range(id);
                for (; it != end; ++it)
                    if (it->second == i) { index.positions.erase(it); break; }
            }
            for (const auto id : keys) if (id) index.positions.emplace(id, i);
            old = keys;
            return true;
        };
        while (index.keys.size() < works.size()) {
            translation_work_step();
            std::array<uintptr_t, 128> batch;
            const auto start = index.keys.size();
            const size_t count = std::min(batch.size(), works.size() - start);
            if (!native_history_copy_bytes(stamp[1] + start * sizeof(uintptr_t),
                    batch.data(), count * sizeof(uintptr_t))) return {};
            for (size_t j = 0; j < count; ++j)
                if (!update(start + j, batch[j])) return {};
            if (g_native_announcement_log_native_capture_deadline &&
                    std::chrono::steady_clock::now() >= *g_native_announcement_log_native_capture_deadline)
                throw NativeAnnouncementLogNativeCapturePending{};
        }
        const auto epoch = g_embark_item_capture_epoch.load(std::memory_order_acquire);
        if (index.epoch != epoch) {
            index.epoch = epoch;
            const auto i = index.refresh++ % works.size();
            if (!update(i, native_history_vector_at(works, i))) return {};
        }
        auto [it, end] = index.positions.equal_range(key(lookup));
        for (; it != end; ++it) {
            translation_work_step();
            if (!capture(native_history_vector_at(works, it->second))) return {};
        }
    }
    NativeBorrowedVector<uintptr_t> current;
    if (identify(current) != stamp) { index = {}; return {}; }
    return result;
}
