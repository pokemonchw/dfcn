// Views always point into the original title. In particular, the space on
// each side of an empty NO_ART_NAME still belongs to the enclosing pattern.
struct BookTitleSlots {
    std::string_view subject, noun, adjective, age, phrase, pronoun;
    bool bare = false; // NO_ART_NAME, including its legitimate empty form
};

static bool template_literal_at(std::string_view row, size_t position,
    std::string_view literal, bool case_insensitive);

template<class Emit>
static void match_book_title_patterns(const BookTitleCatalog &catalog,
        std::string_view title, char set, Emit emit) {
    if (title.empty()) return;
    std::string word;
    const auto bind = [&](BookTitleSlots &slots, std::string_view token,
            std::string_view value) {
        if (value.empty() && token != "[NO_ART_NAME]") return false;
        if (token == "[NAME]" || token == "[NO_ART_NAME]") {
            slots.subject = value;
            slots.bare = token == "[NO_ART_NAME]";
        } else if (token == "[ADJ]" || token == "[NOUN]") {
            word.assign(value);
            for (char &ch : word) ch = static_cast<char>(fold_ascii(ch));
            if (token == "[ADJ]") {
                if (!catalog.adjectives.contains(word)) return false;
                slots.adjective = value;
            } else {
                if (!catalog.nouns.contains(word)) return false;
                slots.noun = value;
            }
        } else if (token == "[ANY_AGE]") slots.age = value;
        else if (token == "[PHRASE]") slots.phrase = value;
        else if (token == "[ANY_PRONOUN]") slots.pronoun = value;
        else return false;
        return true;
    };

    // After the fixed ends are removed, all extra slots occur on one
    // side of the subject. Peel them from that side, up to two for A13/A15.
    // A whole phrase (A8) has no subject. No slot ever scans a word list.
    const auto match = [&](auto &&self, const BookTitlePattern &row,
            std::string_view fields, std::string_view text, BookTitleSlots slots) -> void {
        const size_t first_end = fields.find(']');
        if (first_end == fields.size() - 1) {
            if (bind(slots, fields, text)) emit(row, slots);
            return;
        }
        const bool from_right = fields.starts_with("[NAME]");
        const size_t right = from_right ? fields.rfind('[') : fields.find('[', first_end + 1);
        if (right == std::string_view::npos || right == 0) return;
        const size_t left = from_right ? fields.rfind(']', right - 1) : first_end;
        if (left == std::string_view::npos || left + 1 >= right) return;
        const auto separator = fields.substr(left + 1, right - left - 1);
        const auto prefix = fields.substr(0, left + 1);
        const auto suffix = fields.substr(right);
        // Interior literals start with a space or colon. Retain overlapping
        // matches and try every boundary, including inside a longer subject.
        for (size_t at = text.find(separator.front()); at != std::string_view::npos;
                at = text.find(separator.front(), at + 1)) {
            if (!template_literal_at(text, at, separator, true)) continue;
            const auto before = text.substr(0, at);
            const auto after = text.substr(at + separator.size());
            BookTitleSlots next = slots;
            if (from_right) {
                if (bind(next, suffix, after)) self(self, row, prefix, before, next);
            } else if (bind(next, prefix, before)) self(self, row, suffix, after, next);
        }
    };

    for (const auto &row : catalog.patterns) {
        if (set && row.set != set) continue;
        const std::string_view source = row.source;
        const size_t start = source.find('['), end = source.rfind(']');
        if (end == std::string_view::npos || start >= end) continue;
        const auto suffix = source.substr(end + 1);
        if (start + suffix.size() > title.size() ||
                !template_literal_at(title, 0, source.substr(0, start), true) ||
                !template_literal_at(title, title.size() - suffix.size(), suffix, true)) continue;
        match(match, row, source.substr(start, end - start + 1),
            title.substr(start, title.size() - start - suffix.size()), {});
    }
}

// Substitute in one pass so text inside a captured name is never reinterpreted
// as another template, even if it contains braces.
static std::string render_book_title_pattern(std::string_view pattern,
        std::string_view subject, std::string_view noun, std::string_view adjective,
        std::string_view age, std::string_view phrase, std::string_view pronoun) {
    std::string out;
    out.reserve(pattern.size() + subject.size() + noun.size() + adjective.size() +
        age.size() + phrase.size() + pronoun.size());
    while (!pattern.empty()) {
        if (pattern.size() < 3 || pattern[0] != '{' || pattern[2] != '}') {
            out += pattern.front();
            pattern.remove_prefix(1);
            continue;
        }
        switch (pattern[1]) {
        case 'S': out += subject; break;
        case 'N': out += noun; break;
        case 'A': out += adjective; break;
        case 'M':
            if (adjective == "斑纹") out += "有";
            out += adjective;
            if (!adjective.empty() && !adjective.ends_with("的")) out += "的";
            break;
        case 'E': out += age; break;
        case 'Q': out += phrase; break;
        case 'P': out += pronoun; break;
        default: out += pattern.substr(0, 3); break;
        }
        pattern.remove_prefix(3);
    }
    return out;
}
