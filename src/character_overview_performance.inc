// Dispatch on the selected incident, before the untyped quotation reader.
// The exact keys below only render already-bound fields. They never search
// for captures in the sentence or probe the item/name alternatives.
std::optional<std::string> Overlay::translate_overview_performance(
        const NativeOverviewQuoteDraw &draw, std::vector<size_t> &origins) const {
    origins.clear();
    const auto &performance = *draw.performance;
    if (performance.sheet != draw.owner || performance.unit_id != g_native_character_active_id ||
            performance.type != 0 || performance.incident_id < 0 || !performance.complete ||
            draw.source.size() < performance.sentence.size() + 2) return std::nullopt;

    const auto resources = RULESETS.resource_revision();
    const auto context = native_identity_translation_context();
    auto &cache = overview_performance_translation_;
    if (cache.performance.lock() == draw.performance && cache.resources == resources &&
            cache.context == context) {
        origins = cache.origins;
        return cache.target;
    }
    TranslationWorkScope work;

    const auto render = [&](const char *scope, std::string_view roles, std::string_view key,
            const std::vector<std::string> &fields) -> std::optional<std::string> {
        const auto entries = announcement_combat_rules_.find(scope);
        if (entries == announcement_combat_rules_.end()) return std::nullopt;
        for (const auto &[signature, rule] : entries->second) {
            if (signature != roles || rule.source != key ||
                    rule.template_kinds.size() != fields.size()) continue;
            const std::vector<std::optional<std::string>> bound(fields.begin(), fields.end());
            return fill_template(rule, fields, nullptr, nullptr, &bound);
        }
        return std::nullopt;
    };

    std::optional<std::string> story;
    if (performance.story) {
        if (const auto pieces = translate_history_event(*performance.story, false)) {
            story.emplace();
            for (const auto &part : *pieces) *story += part.target;
        }
    } else if (performance.title == "history") {
        story = render("memory-story", "", "history", {});
    } else if (!performance.title.empty()) {
        // Other +d8 event classes can still use the title translator. Its
        // entire input is the isolated return value of the identified event.
        story = translate_legends_event(performance.title, 0, false);
    }
    if (!story || story->empty()) return std::nullopt;
    std::optional<std::string> core;
    if (performance.performing) {
        core = render("memory-performance-core", "memory-story", "I told the story of {s}", {*story});
    } else if (!performance.has_role) {
        core = render("memory-performance-core", "memory-story", performance.witnessed
            ? "I saw a telling of the story of {s}" : "Thestory of {s} was told", {*story});
    } else {
        const auto &source = performance.performer_source;
        const auto &species = performance.species;
        std::optional<std::string> person;
        if (source.empty()) {
            if (!performance.witnessed) return std::nullopt;
            core = render("memory-performance-core", "memory-story", "I saw tell the story of {s}", {*story});
        } else {
            if (performance.visible_name) {
                person = translate_history_name(*performance.visible_name, true);
            } else if (!species.empty() && (source == species || source == "a " + species ||
                    source == "an " + species || source == "the " + species)) {
                person = translate_creature_descriptor(species);
            } else {
                // A witness need not know the figure's real name. Only the
                // visible field may supply an alias or a pronoun here.
                person = exact_literal_translation(source);
                if (!person) person = translate_english_character_name(source);
            }
            if (!person || person->empty()) person = native_text_to_utf8(source);
            core = render("memory-performance-core", "memory-person,memory-story", performance.witnessed
                ? "I saw {s} tell the story of {s}" : "{s} told the story of {s}", {*person, *story});
        }
    }
    if (!core) return std::nullopt;
    if (performance.venue) {
        const auto place = translate_history_name(performance.venue->name);
        if (!place) return std::nullopt;
        core = render("memory-performance", "memory-performance-core,$name", "{s} at {s}", {*core, *place});
        if (!core) return std::nullopt;
    }
    // The original event and the independently selected reaction can both
    // contain punctuation. Only the native event's end delimits them.
    const auto sentence = render("memory-sentence", "memory-performance", "{s}.", {*core});
    if (!sentence) return std::nullopt;
    const size_t end = 1 + performance.sentence.size();
    auto tail = std::string_view(draw.source).substr(end, draw.source.size() - end - 1);
    tail = trim_view(tail);
    std::string reaction;
    if (!tail.empty()) {
        const auto found = overview_sentence_translations_.find(normalize_utterance(tail));
        reaction = found == overview_sentence_translations_.end()
            ? native_text_to_utf8(tail) : found->second;
    }
    std::string target = "“" + *sentence + reaction + "”";
    origins.assign(std::string_view("“").size(), 0);
    origins.insert(origins.end(), sentence->size(), 1);
    origins.insert(origins.end(), reaction.size(), static_cast<size_t>(tail.data() - draw.source.data()));
    origins.insert(origins.end(), std::string_view("”").size(), draw.source.size() - 1);
    if (!work.exhausted() && context == native_identity_translation_context())
        cache = {draw.performance, resources, context, target, origins};
    return target;
}
