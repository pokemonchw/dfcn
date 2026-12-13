// Only the original slot, WORD and POS select a reading. English display
// spellings (even "Learning") cannot recover that identity on their own.
bool Overlay::load_library_name_terms() {
    std::ifstream input(runtime::data_path() / "library-name-terms.tsv", std::ios::binary);
    std::string line;
    if (!std::getline(input, line)) return false;
    if (line.starts_with("\xef\xbb\xbf")) line.erase(0, 3);
    if (!line.empty() && line.back() == '\r') line.pop_back();
    if (line != "slot\tword\tpos_id\tbound_zh\tname_zh") return false;
    decltype(library_name_terms_) terms;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty() || line.front() == '#') continue;
        const auto word_end = line.find('\t', 2);
        if (line.size() < 2 || line[1] != '\t' || word_end == std::string::npos ||
                word_end <= 2 || word_end + 2 >= line.size() || line[word_end + 2] != '\t')
            return false;
        const auto bound = word_end + 3;
        const auto end = line.find('\t', bound);
        if (end == std::string::npos || end + 1 == line.size() ||
                line.find('\t', end + 1) != std::string::npos) return false;
        if (!terms.emplace(line.substr(0, bound - 1),
                LibraryNameTerm{line.substr(bound, end - bound), line.substr(end + 1)}).second)
            return false;
    }
    if (input.bad() || terms.empty()) return false;
    library_name_terms_ = std::move(terms);
    return true;
}

std::optional<std::string> Overlay::localize_library_name(const NativeHistoryName &name) const {
    const auto original = [&]() -> std::optional<std::string> {
        const auto english = reconstruct_site_english_name(name);
        return english ? std::optional<std::string>(native_text_to_utf8(*english)) : std::nullopt;
    };
    if (!name.first_name.empty() && name.nickname.empty())
        return native_text_to_utf8(name.first_name);
    if (!name.is_library_name() || !name.nickname.empty() || !name.first_name.empty())
        return original();

    const auto &words = name.words;
    const auto present = [&](size_t slot) { return !words[slot].id.empty(); };
    if (present(0) || present(1) || !present(5) || (!present(2) && (!present(6) || present(3))))
        return original();

    constexpr char roles[] = "  AAHNQ";
    const size_t nearest = present(3) ? 3 : 2;
    const bool bind = present(2) && present(4);
    std::array<std::string, 7> readings;
    bool need_context = false;
    for (size_t i = 2; i <= 6; ++i) {
        if (!present(i)) continue;
        const auto &word = words[i];
        if (!word.has_form || !RiverNames::native_slot_pos(i, word.part_of_speech))
            return original();
        const auto key = std::string(1, roles[i]) + "\t" + word.id + "\t" +
            std::to_string(word.part_of_speech);
        const auto it = library_name_terms_.find(key);
        if (it == library_name_terms_.end()) {
            if (i == 5) return original();
            need_context = true;
            continue;
        }
        const auto &term = it->second;
        readings[i] = bind && (i == nearest || i == 4) && !term.bound.empty()
            ? term.bound : term.full;
    }

    // Additional civilization words can use the site grammar's lexical
    // selections. Never use its composed title or generic site suffix.
    if (need_context) {
        NativeHistoryName resolved = name;
        for (auto &word : resolved.words) {
            if (word.id.empty() || !word.english_form.empty()) continue;
            const auto forms = history_english_name_forms_.find(word.id);
            if (forms != history_english_name_forms_.end())
                word.english_form = forms->second[word.part_of_speech];
        }
        const auto context = river_names_.semantic(resolved, english_character_names_,
            [&](const NativeHistoryWord &word) { return native_name_word_gloss(word); },
            [](const NativeHistoryWord &, const NativeHistoryWord &) { return std::string{}; },
            RiverNames::InputKind::SiteSlots);
        for (size_t i : {size_t(2), size_t(3), size_t(4), size_t(6)}) {
            if (!present(i) || !readings[i].empty()) continue;
            if (i == 2 || i == 3) {
                const auto &adj = context.adjectives[i];
                if (adj.status == EnglishCharacterNames::AdjectiveSurface::Status::Resolved)
                    readings[i] = adj.text;
            } else {
                for (const auto &selection : context.selections) {
                    const auto &pair = selection.composition;
                    if (selection.slots.size() != 2 || selection.slots[0] != i ||
                            selection.slots[1] != 5 || !pair.classified()) continue;
                    readings[i] = i == 4 && pair.reversed ? pair.right_word : pair.left_word;
                    break;
                }
            }
            if (readings[i].empty()) readings[i] = native_name_word_gloss(words[i]);
            if (readings[i].empty()) return original();
        }
    }
    // The whole library head is slot 5. No affix or connector is injected.
    return readings[6] + readings[2] + readings[3] + readings[4] + readings[5];
}
