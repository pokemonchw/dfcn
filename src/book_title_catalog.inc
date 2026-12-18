// Stored spellings are evidence for a particular reference and branch. Only the
// two lookup keys are case-folded. In particular, a bare event spelling can
// require the translation of its article-bearing name.
struct BookTitleTerm {
    std::string provider, name, bare, zh;
    int32_t id = -1, subid = -1;
    std::string condition;
};

struct BookTitlePattern {
    char set;
    int line;
    std::string source, zh, empty;
};

struct BookTitleCatalog {
    std::vector<BookTitlePattern> patterns;
    std::unordered_map<std::string, std::vector<BookTitleTerm>> names, bare;
    std::unordered_map<std::string, std::vector<std::string>> nouns, adjectives;
    std::unordered_map<int32_t, std::string> event_sources;

    void load() {
        patterns.clear();
        names.clear();
        bare.clear();
        nouns.clear();
        adjectives.clear();
        event_sources.clear();

        read(runtime::data_path() / "book-title-patterns.tsv",
            {"set", "line", "source", "zh", "empty_no_art_zh"}, [&](const Row &r) {
                if (r[0] == "I" || r[0] == "A")
                    patterns.push_back({r[0][0], number(r[1]), r[2], r[3], r[4] == "-" ? "" : r[4]});
            });

        const auto dir = runtime::path("data/extracted/book-title-generation");
        read(dir / "knowledge.tsv",
            {"NAME", "NO_ART_NAME", "subject_project_zh", "flag_type", "flag"}, [&](const Row &r) {
                add({"knowledge", r[0], r[1], r[2], number(r[3]), number(r[4]), {}});
            });
        read(dir / "values.tsv",
            {"NAME", "NO_ART_NAME", "subject_project_zh", "value_type_id", "level"}, [&](const Row &r) {
                add({"values", r[0], r[1], r[2], number(r[3]), -1, r[4]});
            });
        read(dir / "events.tsv", {"event_id", "possible_sources_in_merge_order"}, [&](const Row &r) {
            event_sources[number(r[0])] = "|" + r[1] + "|";
        });
        read(dir / "events-aliases.tsv",
            {"name", "no_art_name", "event_id", "field", "field_value"}, [&](const Row &r) {
                add({"event", r[0], r[1], {}, number(r[2]), -1,
                     r[3].empty() ? "" : r[3] + "=" + r[4]});
            });
        read(dir / "aliases.tsv",
            {"NAME", "NO_ART_NAME", "project_zh", "role", "kind_id", "branch_condition"},
            [&](const Row &r) {
                add({r[3], r[0], r[1], r[2], number(r[4]), -1, r[5]});
            });
        read(dir / "spheres.tsv", {"NAME", "NO_ART_NAME", "project_zh", "id"}, [&](const Row &r) {
            add({"sphere", r[0], r[1], r[2], number(r[3]), -1, r[3] == "other" ? "fallback" : ""});
        });
        read(dir / "secret-death.tsv", {"NAME", "NO_ART_NAME"}, [&](const Row &r) {
            add({"interaction", r[0], r[1], {}, -1, -1, "SECRET_DEATH"});
        });
        read(dir / "raw/languages.tsv", {"name", "no_art_name", "token"}, [&](const Row &r) {
            add({"language", r[0], r[1], {}, -1, -1, r[2]});
        });
        // The default switch arms have no selector row. Knowledge also occurs
        // as a reachable draw for category 3, mask 0x100, and as a value.
        add({"knowledge", "Knowledge", "Knowledge", "知识", -1, -1, "fallback"});
        add({"values", "Values", "Values", "价值观", -1, -1, "fallback"});
        add({"event", "the Time", "Time", {}, -1, -1, "fallback"});

        read(dir / "word-forms.tsv", {"token", "inserted", "project_zh"}, [&](const Row &r) {
            if (r[0] != "NOUN" && r[0] != "ADJ") return;
            auto &senses = (r[0] == "NOUN" ? nouns : adjectives)[key(r[1])];
            if (std::find(senses.begin(), senses.end(), r[2]) == senses.end())
                senses.push_back(r[2]);
        });
    }

private:
    using Row = std::vector<std::string>;

    static std::string key(std::string text) {
        for (char &c : text) c = static_cast<char>(fold_ascii(static_cast<unsigned char>(c)));
        return text;
    }

    void add(BookTitleTerm term) {
        names[key(term.name)].push_back(term);
        // The nine regional generic/evil/good alternatives really do have
        // a zero-length second slot. Keep them distinct from a missing entry.
        bare[key(term.bare)].push_back(std::move(term));
    }

    static int32_t number(std::string_view value) {
        if (value.empty() || value == "other") return -1;
        const bool hex = value.starts_with("0x");
        if (hex) value.remove_prefix(2);
        // A knowledge mask can set bit 31. Retain the native bit pattern.
        uint32_t result = 0;
        const auto end = value.data() + value.size();
        const auto parsed = std::from_chars(value.data(), end, result, hex ? 16 : 10);
        return parsed.ec == std::errc{} && parsed.ptr == end ? static_cast<int32_t>(result) : -1;
    }

    // Project plain TSV fields by header so address/evidence columns can move
    // independently. Empty fields and every space inside a title are significant.
    static void read(const fs::path &path, std::initializer_list<std::string_view> columns,
            const std::function<void(const Row &)> &accept) {
        std::ifstream input(path, std::ios::binary);
        if (!input) {
            log_line("WARN", "Cannot open book title table " + runtime::utf8(path));
            return;
        }
        std::string line;
        std::vector<std::string_view> fields;
        std::vector<size_t> indices;
        Row row(columns.size());
        while (std::getline(input, line)) {
            if (!line.empty() && line.back() == '\r') line.pop_back();
            std::string_view rest(line);
            if (rest.starts_with("\xef\xbb\xbf")) rest.remove_prefix(3);
            if (rest.empty() || rest.front() == '#') continue;
            fields.clear();
            for (;;) {
                const auto tab = rest.find('\t');
                fields.push_back(rest.substr(0, tab));
                if (tab == std::string_view::npos) break;
                rest.remove_prefix(tab + 1);
            }
            if (indices.empty()) {
                for (const auto column : columns) {
                    const auto it = std::find(fields.begin(), fields.end(), column);
                    if (it == fields.end()) {
                        log_line("WARN", "Missing book title column " + std::string(column) +
                            " in " + runtime::utf8(path));
                        return;
                    }
                    indices.push_back(static_cast<size_t>(it - fields.begin()));
                }
                continue;
            }
            if (fields.size() <= *std::max_element(indices.begin(), indices.end())) continue;
            for (size_t i = 0; i < indices.size(); ++i) row[i] = fields[indices[i]];
            accept(row);
        }
    }
};
