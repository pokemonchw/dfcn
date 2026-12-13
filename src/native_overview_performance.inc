// The UNIT sheet chooses an emotion before building raw_current_thought.
// Keep that particular constructor invocation, independently of the dictionary
// of event-collection titles. An equal sentence on another unit has no claim
// on this incident or its visible identities.
struct NativeOverviewSelection {
    uintptr_t unit = 0;
    int32_t unit_id = -1, incident_id = -1;
    bool ambiguous = false;
    std::string sentence, bound_quote;
    std::shared_ptr<const NativeOverviewPerformance> performance;
};
static NativeOverviewSelection g_overview_selection;

static void clear_overview_selection() {
    std::lock_guard<std::mutex> lock(g_native_overview_event_mutex);
    g_overview_selection = {};
}

static bool overview_performance_thought(int32_t circumstance) {
    return circumstance == 188 || circumstance == 189; // Perform / WatchPerform
}

static void remember_overview_selection(uintptr_t unit, const NativeString *output,
        int32_t circumstance, int32_t data) {
    NativeOverviewSelection next;
    next.unit = unit;
    std::string_view source;
    if (unit && native_history_copy(native_history_object_member(unit, "unit", "id", 4),
            next.unit_id) &&
            native_string_view(output, &source, kNativeHistoryStringLimit) && !source.empty()) {
        if (overview_performance_thought(circumstance)) next.incident_id = data;
        next.sentence.assign(source);
    }
    std::lock_guard<std::mutex> lock(g_native_overview_event_mutex);
    g_overview_selection = std::move(next);
}

static bool overview_sentence_owned(std::string_view quote, std::string_view sentence) {
    if (quote.size() < 2 || quote.front() != '"' || quote.back() != '"' || sentence.empty())
        return false;
    quote.remove_prefix(1);
    quote.remove_suffix(1);
    if (!quote.starts_with(sentence)) return false;
    quote.remove_prefix(sentence.size());
    return quote.empty() || quote.starts_with("  ");
}

// incident_handlerst.all, incident::data.Performance and its role vector.
// Performers are determined by actual HF ID, witnesses by unit ID. The
// separate visual HF is the only candidate for a displayed name.
static bool overview_incident(int32_t id, uintptr_t &incident, uintptr_t &performance) {
    int32_t kind = -1;
    return id >= 0 && native_history_material_find_id(native_history_global(0x24e7d18),
        0, id, incident) && incident && native_history_copy(incident + 4, kind) && kind == 6 &&
        native_history_copy(incident + 0x110, performance) && performance;
}

#ifdef _WIN32
// A sheet may already own a wrapped quote when the adapter is attached.
// Replay only the deterministic event formatter for the unit's eligible
// performance records, into private storage. Never rerun emotion selection
// or reaction RNG. An ambiguous rendering cannot establish an incident ID.
static void recover_overview_selection(NativeOverviewSelection &selection,
        std::string_view quote) {
    uintptr_t soul = 0;
    NativeBorrowedVector<uintptr_t> emotions;
    if (!g_native_overview_event_original ||
            !native_history_copy(native_history_object_member(selection.unit,
                "unit", "status.current_soul", sizeof(soul)), soul) || !soul ||
            !native_history_read_vector(soul + 0x278, emotions) ||
            !emotions.valid(kNativeHistoryNodeValues)) return;
    for (size_t i = 0; i < emotions.size(); ++i) {
        const uintptr_t emotion = native_history_vector_at(emotions, i);
        // type, strength, intensity, thought, subthought, severity, flags
        std::array<int32_t, 7> fields{};
        if (!emotion || !native_history_copy(emotion, fields) ||
                !overview_performance_thought(fields[3]) || fields[0] < 0 ||
                fields[0] == 165 || fields[0] == 166 || (fields[6] & 0x70) ||
                (fields[1] <= 0 && fields[2] <= 0)) continue;
        uintptr_t incident = 0, performance = 0;
        int32_t type = -1;
        if (!overview_incident(fields[4], incident, performance) ||
                !native_history_copy(performance, type) || type != 0) continue;
        NativeHistoryPageString output;
        g_native_overview_event_original(reinterpret_cast<void *>(selection.unit), nullptr,
            &output.value, fields[3], fields[4], fields[5]);
        std::string_view sentence;
        if (!native_string_view(&output.value, &sentence, kNativeHistoryStringLimit) ||
                !overview_sentence_owned(quote, sentence)) continue;
        if (selection.incident_id >= 0 && selection.incident_id != fields[4]) {
            selection.ambiguous = true;
            return;
        }
        selection.incident_id = fields[4];
        selection.sentence.assign(sentence);
    }
}
#endif

static void capture_overview_story(NativeOverviewPerformance &out, int32_t viewer) {
    uintptr_t address = 0;
    if (!native_history_material_find_id(native_history_global(0x24f9cb8), 0x20,
            out.reference, address)) return;
    if (!address) {
        out.title = "history"; // the formatter's explicit missing event field
        return;
    }
    // The title constructor uses the viewer's histfig_id, with the neutral
    // context (not Legends mode). Its complete output bounds the speaker,
    // even when a title contains another place, date or "at".
    alignas(16) std::array<unsigned char, 0xc8> context{};
    initialize_native_history_context(context.data());
    std::fill_n(context.begin(), sizeof(uint32_t), 0);
    std::memcpy(context.data() + 0x20, &viewer, sizeof(viewer));
    auto *event = reinterpret_cast<void *>(address);
    auto header = snapshot_native_history_event_header(event, context.data());
    if (!header || header->id != out.reference) return;
    uintptr_t table = 0;
    NativeHistorySentenceFn format = nullptr;
    if (!native_history_copy(address, table) || !table ||
            !native_history_copy(table + 0xd8, format) || !format) return;
    NativeHistoryPageString title;
    format(event, &title.value, context.data(), true, false);
    std::string_view value;
    if (!native_string_view(&title.value, &value, kNativeHistoryStringLimit) || value.empty())
        return;
    out.title.assign(value);
    if (!capture_native_history_subject_title_fields(event, context.data(), *header) ||
            !populate_native_history_subjects(*header)) return;
    const bool needs_items = std::any_of(header->subjects.begin(), header->subjects.end(),
        [](const auto &s) { return s.kind == NativeHistoryObjectKind::Artifact && s.native_type == 2; });
    if ((!needs_items || capture_native_history_subject_item_labels(*header)) &&
            native_history_tree_within_limits(*header)) {
        auto document = std::make_shared<NativeHistoryDocument>();
        document->owner = address;
        document->event = std::move(*header);
        document->native_source = out.title;
        out.story = std::move(document);
    }
}

static void capture_overview_performance_fields(NativeOverviewPerformance &out,
        uintptr_t incident, uintptr_t performance) {
    int32_t viewer = -1, site = -1, building = -1;
    NativeBorrowedVector<uintptr_t> roles;
    if (!native_history_copy(native_history_object_member(out.unit, "unit", "hist_figure_id", 4),
                viewer) || !native_history_read_vector(performance + 8, roles) ||
            !roles.valid(kNativeHistoryNodeValues) ||
            !native_history_copy(performance + 0x20, out.reference) ||
            !native_history_copy(performance + 0x28, building) ||
            !native_history_copy(incident + 0xd4, site)) return;
    for (size_t i = 0; i < roles.size(); ++i) {
        const uintptr_t role = native_history_vector_at(roles, i);
        int32_t hf = -1, kind = -1;
        if (!role || !native_history_copy(role, kind) ||
                !native_history_copy(role + 8, hf)) return;
        if (!i) {
            out.has_role = true;
            out.performer = hf;
            if (!native_history_copy(role + 12, out.visual_figure)) return;
        }
        if (viewer >= 0 && hf == viewer && kind != -1) out.performing = true;
    }
    if (!out.performing) {
        NativeBorrowedVector<int32_t> witnesses;
        if (!native_history_copy(incident + 8, witnesses) ||
                !witnesses.valid(kNativeHistoryNodeValues)) return;
        std::vector<int32_t> ids(witnesses.size());
        if (!ids.empty() && !native_history_copy_bytes(reinterpret_cast<uintptr_t>(witnesses.begin),
                ids.data(), ids.size() * sizeof(int32_t))) return;
        out.witnessed = std::find(ids.begin(), ids.end(), out.unit_id) != ids.end();
    }
    std::string_view core = out.sentence;
    if (!core.ends_with('.')) return;
    core.remove_suffix(1);
    const uintptr_t base = native_history_profile_base();
    if (site >= 0 && building >= 0) {
        NativeHistorySubject venue;
        bool found = false;
        if (capture_native_history_structure(base, site, building, venue, &found) && found) {
            if (const auto name = reconstruct_site_english_name(venue.name);
                    name && core.ends_with(" at " + *name)) {
                core.remove_suffix(4 + name->size());
                out.venue = std::move(venue);
            }
        }
    }
    capture_overview_story(out, viewer);
    if (out.title.empty()) return;
    if (out.performing || !out.has_role) {
        if (out.performing) out.complete = core == "I told the story of " + out.title;
        else if (out.witnessed) out.complete = core == "I saw a telling of the story of " + out.title;
        else out.complete = core == "Thestory of " + out.title + " was told";
        return;
    }
    const std::string suffix = (out.witnessed ? " tell the story of " : " told the story of ") + out.title;
    if (!core.ends_with(suffix)) return;
    core.remove_suffix(suffix.size());
    if (out.witnessed) {
        if (!core.starts_with("I saw ")) return;
        core.remove_prefix(6);
    }
    out.performer_source.assign(core);
    out.complete = true;
    const uintptr_t visual = native_history_find_subject(base, NativeHistoryObjectKind::Figure,
        out.visual_figure);
    if (!visual) return;
    capture_native_history_species(base, visual, out.species);
    NativeHistoryName name;
    if (capture_native_history_name(base, visual + 0x38, name) && name.has_name) {
        const auto english = reconstruct_site_english_name(name);
        if (english && *english == core) out.visible_name = std::move(name);
    }
}

static std::shared_ptr<const NativeOverviewPerformance> bind_overview_performance(
        const NativeOverviewQuoteDraw &draw) {
    int32_t id = -1;
    uintptr_t unit = 0;
    if (!native_history_copy(native_history_object_member(draw.owner, "view_sheets_interfacest",
            "active_id", 4), id) || id < 0 ||
            !native_history_material_find_id(native_history_global(0x23e50b0), 0x130, id, unit) ||
            !unit) return {};
    NativeOverviewSelection selection;
    {
        std::lock_guard<std::mutex> lock(g_native_overview_event_mutex);
        const auto &saved = g_overview_selection;
        if (saved.unit == unit && saved.unit_id == id) {
            if (saved.bound_quote == draw.source &&
                    (!saved.performance || saved.performance->sheet == draw.owner))
                return saved.performance;
            if (overview_sentence_owned(draw.source, saved.sentence)) selection = saved;
        }
    }
    if (!selection.unit) {
        selection.unit = unit;
        selection.unit_id = id;
#ifdef _WIN32
        recover_overview_selection(selection, draw.source);
#endif
    }
    selection.bound_quote = draw.source;
    selection.performance.reset();
    uintptr_t incident = 0, performance = 0;
    if (overview_incident(selection.incident_id, incident, performance)) {
        auto captured = std::make_shared<NativeOverviewPerformance>();
        captured->sheet = draw.owner;
        captured->unit = unit;
        captured->unit_id = id;
        captured->incident_id = selection.incident_id;
        captured->sentence = selection.sentence;
        if (native_history_copy(performance, captured->type) && captured->type == 0) {
            if (!selection.ambiguous)
                capture_overview_performance_fields(*captured, incident, performance);
            selection.performance = std::move(captured);
        }
    }
    std::lock_guard<std::mutex> lock(g_native_overview_event_mutex);
    g_overview_selection = std::move(selection);
    return g_overview_selection.performance;
}
