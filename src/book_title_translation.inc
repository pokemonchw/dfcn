// Invert complete native productions. A title is already the result of a
// random draw: references constrain admissible readings, never reroll them.
static char book_template_set(int32_t type) {
    if (type < 0 || type > 25) return 0;
    if (type == 9) return '-';
    return ((type >= 3 && type <= 8) || (type >= 11 && type <= 14) || type == 20)
        ? 'A' : 'I';
}

static bool ordinary_book_source(int32_t type, std::string_view route) {
    switch (type) {
    case 0: return route == "interaction" || route == "knowledge" ||
        route == "music" || route == "poetry" || route == "dance";
    case 1: return route == "site";
    case 2: return route == "site" || route == "entity";
    case 3: case 4: case 7: case 8: return route == "none" || route == "values";
    case 5: case 6: case 14: case 15: case 16: return route == "figure";
    case 10: return route == "event" || route == "none" || route == "values";
    case 11: return route == "values";
    case 12: case 13: case 23: case 24: return route == "none";
    case 17: return route == "figure" || route == "site" || route == "artifact" ||
        route == "region" || route == "entity" || route == "layer" || route == "building";
    case 18: case 19: return route == "entity";
    case 20: return route == "event";
    case 21: return route == "knowledge";
    case 22: return route == "language";
    case 25: return route == "region" || route == "layer";
    default: return false;
    }
}

static bool book_event_alias(const BookTitleTerm &term, const BookTitleContext &book) {
    if (book.event_type < 0) return true;
    if (term.id != book.event_type)
        return term.id == -1 && book.event_type > 132;
    if (book.kind == -1 || term.condition.empty()) return true;
    const auto tag = std::string_view(term.condition);
    const auto value = tag.substr(tag.find('=') + 1);
    if (book.event_type == 113)
        return value == (book.kind == 0x10000 ? "0x10000" : "other");
    const int last = book.event_type == 79 ? 2 : book.event_type == 94 ? 9 : 8;
    if (book.kind < 0 || book.kind > last) return value == "other";
    return value == std::to_string(book.kind);
}

static bool book_event_delegate(const BookTitleCatalog &catalog, int32_t event,
        std::string_view provider) {
    static constexpr std::pair<std::string_view, std::string_view> routes[] = {
        {"figure", "|historical_figure|"}, {"site", "|site|"},
        {"building", "|abstract_building|"}, {"artifact", "|artifact|"},
        {"region", "|subregion|"}, {"entity", "|entity|"}, {"layer", "|feature_layer|"}
    };
    const auto sources = catalog.event_sources.find(event);
    for (auto [role, marker] : routes)
        if (role == provider) return sources == catalog.event_sources.end() ||
            sources->second.find(marker) != std::string::npos;
    return false;
}

static std::string book_article_form(std::string name, bool bare) {
    if (bare) {
        // Each pass is gated by the prefix but removes all equal substrings.
        for (const char *article : {"the ", "The "}) {
            if (!name.starts_with(article)) continue;
            for (auto pos = name.find(article); pos != std::string::npos;
                    pos = name.find(article)) name.erase(pos, 4);
        }
    }
    return name;
}

static std::string_view book_pronoun(std::string_view word) {
    static constexpr std::pair<std::string_view, std::string_view> pronouns[] = {
        {"he", "他"}, {"she", "她"}, {"i", "我"}, {"you", "你"},
        {"we", "我们"}, {"they", "他们"}, {"it", "它"}
    };
    for (auto [en, zh] : pronouns)
        if (word.size() == en.size() && template_literal_at(word, 0, en, true)) return zh;
    return {};
}

// The item sheet supplies a complete caption without a genre. Use the same
// native rows as the work reader, including rows without a legacy {b} rule.
// The caller still has to resolve the entire title before claiming the field.
bool Overlay::has_book_title_frame(std::string_view value) const {
    if (!book_titles_ || value.find(' ') == std::string_view::npos ||
            value.ends_with("...")) return false;
    bool framed = false;
    match_book_title_patterns(*book_titles_, value, 0,
        [&](const BookTitlePattern &row, const BookTitleSlots &s) {
            if (framed || row.line == 7) return;  // [NAME] alone proves nothing
            if (!s.phrase.empty()) {
                framed = legends_terms_ci_.contains("book title phrase: " + lower(std::string(s.phrase)));
                return;
            }
            if (s.subject.empty()) return;
            if (!s.age.empty()) {
                framed = world_age_source_shape(s.age) || lower(std::string(s.age)) == "the age";
                return;
            }
            // A mere adjective plus noun can be ordinary equipment or a
            // material. These rows need a known work or explicit book field.
            if (!s.adjective.empty() && s.noun.empty()) return;
            if (!s.pronoun.empty() && book_pronoun(s.pronoun).empty()) return;
            framed = true;
        });
    if (framed) return true;
    // Some extensions supply their own anchored book rules. Only use
    // those to establish a field boundary, never as a separate translation.
    for (int index : legends_book_rules_) {
        const Rule &rule = rules_[static_cast<size_t>(index)];
        if (rule.source == "{b} and {b}" || rule.source == "{b} and the {b}" ||
                rule.source == "{b}: {b}") continue;
        size_t end = 0;
        std::vector<std::string> captures;
        if (match_template(rule, value, 0, &end, &captures) && end == value.size()) return true;
    }
    return false;
}

// An equally strong but different reading is a real ambiguity. Missing
// vocabulary on a proven path must also block a weaker unrelated meaning.
struct BookTitleChoice {
    enum Rank { Missing, Generated, Dynamic, Lexical, Genre, Reference, Object };
    Rank rank = Missing;
    std::optional<std::string> answer;
    void add(Rank evidence, std::optional<std::string> candidate) {
        if (evidence > rank) {
            rank = evidence;
            answer = std::move(candidate);
        } else if (evidence == rank && answer != candidate) answer.reset();
    }
};

std::optional<std::string> Overlay::translate_book_record(
        const BookTitleContext &book, unsigned depth) const {
    using Choice = BookTitleChoice;
    using Text = std::optional<std::string>;
    if (!book_titles_ || book.title.empty() || book.provider == "clear") return std::nullopt;
    const auto &catalog = *book_titles_;
    const auto &route = book.provider;
    const bool unknown = route == "unknown";
    const char set = route == "interaction" ? 'I' : book_template_set(book.type);
    if (set == '-') return std::nullopt;
    const auto lexical_rank = [&](std::string_view source) {
        if (!unknown) return Choice::Reference;
        return ordinary_book_source(book.type, source) ? Choice::Genre : Choice::Lexical;
    };
    const auto scoped = [&](std::string_view scope, std::string_view src) -> Text {
        const auto it = legends_terms_ci_.find(std::string(scope) + lower(std::string(src)));
        if (it != legends_terms_ci_.end() && !it->second.empty()) return it->second;
        return std::nullopt;
    };
    const auto word = [&](std::string_view raw, bool adj) -> Text {
        const auto &forms = adj ? catalog.adjectives : catalog.nouns;
        const auto it = forms.find(lower(std::string(raw)));
        if (it == forms.end()) return std::nullopt;
        if (auto preferred = scoped(adj ? "book title adjective: " : "book title noun: ", raw))
            return preferred;
        if (it->second.size() == 1 && !it->second.front().empty()) return it->second.front();
        return std::nullopt;
    };
    const auto term_zh = [&](const BookTitleTerm &term) -> Text {
        if (term.provider == "sphere") {
            const auto found = deity_sphere_translations_.find(lower(term.name));
            if (found != deity_sphere_translations_.end()) return found->second;
        }
        // Resolve the full spelling even if the template printed its bare
        // counterpart. "the Composition" (event) and "Composition" differ.
        if (auto zh = scoped("book title subject: ", term.name)) return zh;
        if (!term.zh.empty()) return term.zh;
        if (!term.bare.empty()) return scoped("book title subject: ", term.bare);
        return std::nullopt;
    };
    const auto delegate = [&](std::string_view provider) {
        return route == "event" && book_event_delegate(catalog, book.event_type, provider);
    };
    const auto accepts = [&](const BookTitleTerm &term) {
        if (unknown) return true;
        if (term.provider == "sphere" && (route == "figure" || route == "entity" ||
                delegate("figure") || delegate("entity"))) return true;
        if (route != term.provider) return delegate(term.provider);
        if (route == "knowledge")
            return term.id < 0 || (term.id == book.id && term.subid == book.subid);
        if (route == "values")
            return term.id < 0 || (term.id == book.id && (term.condition == "any" ||
                term.condition == (book.subid < -10 ? "< -10" : ">= -10")));
        if (route == "event") return book_event_alias(term, book);
        if (route == "language") return book.label.empty() || book.label == term.condition;
        if (route == "sphere") return term.id == (book.id >= 0 && book.id < 130 ? book.id : -1);
        if (route == "site" || route == "region" || route == "layer" ||
                route == "entity" || route == "building")
            return term.id < 0 || book.kind < 0 || term.id == book.kind;
        return true;
    };
    Choice result;
    const auto subject = [&](const BookTitleSlots &s, const BookTitlePattern &row) {
        Choice reading;
        const auto raw = s.subject;
        const auto key = lower(std::string(raw));
        if (raw.empty()) {
            // A blank second slot is reachable only on the regional route.
            // Do not reconstruct one from collapsed whitespace or a failed lookup.
            if (s.bare && !row.empty.empty() &&
                    (route == "region" || delegate("region") ||
                     (unknown && (book.type < 0 || book.type == 17 || book.type == 25 ||
                         book.type == 10 || book.type == 20))) &&
                    catalog.bare.contains(""))
                reading.add(lexical_rank("region"), std::string{});
            return reading;
        }

        if ((unknown || route == "none") && catalog.nouns.contains(key))
            reading.add(lexical_rank("none"), word(raw, false));
        if (route == "none") return reading;
        if (route == "written") {
            if (book.id < 0 || book.label.empty()) return reading;
            auto original = book.label;
            if (original.starts_with("The ")) original[0] = 't';
            if (lower_native_name(book_article_form(original, s.bare)) !=
                    lower_native_name(std::string(raw))) return reading;
            auto inner = translate_legends_book(book.label, depth + 1, book.id);
            if (inner && row.line != 7) *inner = "《" + *inner + "》";
            reading.add(Choice::Object, std::move(inner));
            return reading;
        }
        if (!book.label.empty() && book.object_name.has_name &&
                lower_native_name(book_article_form(book.label, s.bare)) ==
                lower_native_name(std::string(raw))) {
            auto name = route == "site" ? translate_site_name(book.object_name)
                : route == "entity" ? translate_history_entity_name(book.object_name, book.id)
                : translate_history_name(book.object_name, route == "figure");
            if (name && !name->empty()) {
                reading.add(Choice::Object, std::move(name));
                return reading;
            }
        }
        const auto &terms = s.bare ? catalog.bare : catalog.names;
        if (const auto it = terms.find(key); it != terms.end()) {
            for (const auto &term : it->second) {
                if (term.provider == "interaction" && row.set != 'I') continue;
                if (accepts(term)) reading.add(lexical_rank(term.provider), term_zh(term));
            }
        }
        if (route == "knowledge" || route == "values" || route == "interaction" ||
            route == "language" || route == "sphere" || route == "art-image" ||
            route == "coins" || route == "population" || route == "creature" ||
            route == "item-type") return reading;

        // The current identity can differ from the historical name. Retain
        // the original spelling and allow only the provider's semantic scopes.
        auto bare = raw;
        const bool article = template_literal_at(bare, 0, "the ", true);
        if (article) bare.remove_prefix(4);
        const bool figure = route == "figure" || delegate("figure");
        const bool entity = route == "entity" || delegate("entity");
        const bool artifact = route == "artifact" || delegate("artifact");
        const bool noun = !item_term_contains_sentence_punctuation(raw);
        if ((figure || unknown) && (article || s.bare) && noun) {
            auto office = scoped("native history office: ", bare);
            if (!office && figure) {
                std::vector<size_t> origins;
                office = RULESETS.translate_with_origins(
                    native_text_to_utf8(lower(std::string(bare))), "::positions::singular", origins);
            }
            if (office) reading.add(lexical_rank("figure"), std::move(office));
        }
        if (reading.rank >= Choice::Lexical) return reading;
        const auto consider = [&](Text target, Choice::Rank rank = Choice::Dynamic) {
            if (target && !target->empty() && translation_complete_with_native_nicknames(target, raw))
                reading.add(rank, std::move(target));
        };
        if (noun && (figure || entity || unknown) && (article || s.bare))
            consider(translate_creature_reference(raw));
        if (noun && (artifact || unknown)) {
            if (article || s.bare) consider(translate_legends_item(raw));
            if (!article) consider(translate_material_name(bare));
        }
        if (reading.rank != Choice::Missing) return reading;
        if (route == "site" || delegate("site") || unknown)
            consider(translate_book_site_subject(raw));
        if (reading.rank == Choice::Missing && (figure || unknown))
            consider(translate_procedural_fragment(std::string(raw), false, false, {},
                ProceduralFragmentContext::personal_name));
        if (reading.rank == Choice::Missing && entity)
            consider(translate_civilization_reference(raw));
        if (reading.rank == Choice::Missing && (route == "region" || delegate("region")))
            consider(translate_world_region_heading(raw));
        if (reading.rank == Choice::Missing)
            consider(translate_procedural_fragment(std::string(raw), false, false, {},
                ProceduralFragmentContext::book_title), Choice::Generated);
        return reading;
    };

    // Handle anchored rows first. Single-slot [NAME] is still evaluated as a
    // complete term, but weak generated-name splits cannot win by lookup order.
    const auto evaluate = [&](const BookTitlePattern &row, const BookTitleSlots &s) {
        const bool standalone_phrase = row.set == 'A' && row.line == 8;
        const bool entire_subject = row.line == 7;
        Text phrase, age, adj, noun;
        const auto pronoun = book_pronoun(s.pronoun);
        if (!s.pronoun.empty() && pronoun.empty()) return;
        if (!s.phrase.empty()) {
            phrase = scoped("book title phrase: ", s.phrase);
            if (!phrase) return;
        }
        if (!s.age.empty()) {
            if (lower(std::string(s.age)) == "the age") age = "这个时代";
            else age = translate_world_age(s.age, depth + 1);
            if (!age) return;
        }
        if (!s.adjective.empty()) adj = word(s.adjective, true);
        if (!s.noun.empty()) noun = word(s.noun, false);

        Choice meaning;
        if (standalone_phrase) meaning.add(unknown ? Choice::Genre : Choice::Reference, std::string{});
        else meaning = subject(s, row);
        if (meaning.rank == Choice::Missing && unknown && !entire_subject &&
                s.subject.size() < book.title.size() && s.subject.find(' ') != std::string_view::npos) {
            // A whole nested title can supply NAME. Text-only recursion is
            // restricted to strictly shorter complete productions.
            auto inner = translate_legends_book(s.subject, depth + 1);
            if (inner) meaning.add(Choice::Generated, std::move(inner));
        }
        if (meaning.rank == Choice::Missing) return;
        if (!meaning.answer || (!s.adjective.empty() && !adj) || (!s.noun.empty() && !noun)) {
            result.add(meaning.rank, std::nullopt);
            return;
        }
        const auto &pattern = s.bare && s.subject.empty() ? row.empty : row.zh;
        if (pattern.empty()) return;
        auto rendered = render_book_title_pattern(pattern, *meaning.answer, noun.value_or(""),
            adj.value_or(""), age.value_or(""), phrase.value_or(""), pronoun);
        if (!rendered.empty()) result.add(meaning.rank, std::move(rendered));
    };
    const BookTitlePattern *plain = nullptr;
    match_book_title_patterns(catalog, book.title, set,
        [&](const BookTitlePattern &row, const BookTitleSlots &slots) {
            if (row.line == 7) plain = &row;
            else evaluate(row, slots);
        });
    if (plain) {
        const auto key = lower(book.title);
        if (result.rank == Choice::Missing || catalog.names.contains(key) ||
                catalog.nouns.contains(key) || route == "written" || !book.label.empty()) {
            BookTitleSlots slots;
            slots.subject = book.title;
            evaluate(*plain, slots);
        }
    }
    if (result.rank != Choice::Missing) return result.answer;

    // Extension book patterns may have literals outside the stock grammar.
    // Never admit the old unconstrained {b} and {b} / {b}: {b} split, or
    // reinterpret a proven reference through an unrelated global UI term.
    if (unknown && book.type < 0) {
        for (int index : legends_book_rules_) {
            const auto &rule = rules_[static_cast<size_t>(index)];
            if (rule.source == "{b} and {b}" || rule.source == "{b} and the {b}" ||
                    rule.source == "{b}: {b}") continue;
            if (auto custom = translate_legends_nested(rule, book.title, depth))
                result.add(Choice::Generated, std::move(custom));
        }
    }
    return result.answer;
}

std::optional<std::string> Overlay::translate_legends_book(
        std::string_view value, unsigned depth, int32_t work_id, int32_t type, bool ascii) const {
    return resolve_book_title(value, depth, work_id, type, ascii, false);
}

// Mixed fields (items, artifacts, creative forms) can be a bare [NAME].
// Their spelling alone must never trigger the untyped [NAME] fallback.
std::optional<std::string> Overlay::translate_known_book_title(
        std::string_view value, bool ascii) const {
    return resolve_book_title(value, 0, -1, -1, ascii, true);
}

std::optional<std::string> Overlay::resolve_book_title(std::string_view value,
        unsigned depth, int32_t work_id, int32_t type, bool ascii, bool known_only) const {
    if (!book_titles_ || value.empty() || value.ends_with("...") || depth >= 8)
        return std::nullopt;
    // A report worker may only consume an owned translation. Have the same
    // world-side resolver handle the work's references and any quoted works.
    if (native_announcement_log_item_field_active()) native_announcement_log_item_field_needs_world();
    if (g_native_announcement_log_worker_active) {
        NativeAnnouncementLogReferenceRequest request;
        request.kind = NativeAnnouncementLogReferenceRequest::Kind::Book;
        request.source.assign(value);
        request.work_id = work_id;
        request.work_type = type;
        request.book_ascii = ascii;
        request.known_book_only = known_only;
        return native_announcement_log_worker_name_target(request);
    }
    return legends_translation_work([&]() -> std::optional<std::string> {
        TranslationWorkFrame frame("historical book", value);
        const auto active = "book:" + std::to_string(reinterpret_cast<uintptr_t>(this)) +
            ":" + std::to_string(native_identity_translation_context()) + ":" +
            (work_id >= 0 ? "id=" + std::to_string(work_id) : "text=" + std::string(value));
        const auto memo = active + '\0' + std::to_string(type) + (ascii ? ":ascii:" : ":native:") +
            (known_only ? "known:" : "title:") + std::to_string(depth) + ":" + std::string(value);
        return translation_work_memo(memo, [&]() -> std::optional<std::string> {
            std::vector<BookTitleContext> records;
            if (!translation_cpu_only_)
                records = native_book_title_contexts(value, work_id, ascii, type);
            if (records.empty()) {
                if (known_only) return std::nullopt;
                auto &text = records.emplace_back();
                text.work_id = work_id;
                text.type = type;
                text.title = value;
            }
            std::optional<std::string> common;
            for (const auto &record : records) {
                auto title = translate_book_record(record, depth);
                if (!title || (common && *common != *title)) {
                    // Distinguish a real but unresolved work from a miss in
                    // mixed fields. Never reinterpret it as a person's name.
                    if (known_only) return native_text_to_utf8(value);
                    return std::nullopt;
                }
                common = std::move(title);
            }
            return common;
        }, active);
    });
}
