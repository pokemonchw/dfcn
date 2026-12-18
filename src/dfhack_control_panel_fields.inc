// Included inside the auxiliary reader, after the strict grid-only fallback.
// The native producer proves ControlPanel/ConfigPanel ancestry and retains
// complete tokens before Painter clipping. Visible runs are evidence, never
// pieces from which a missing source is guessed.
{
    const auto captured = native_dfhack_control_panel_texts(gps_);
    const auto prose_catalog = g_dfhack_output_snapshot.load(std::memory_order_acquire);
    const auto windows = captured.empty()
        ? std::vector<NativeDfhackWindowGeometry>{}
        : native_dfhack_window_geometry(dfhack_context_rows);
    const auto same_box = [](const SDL_Rect &a, const SDL_Rect &b) {
        return a.x == b.x && a.y == b.y && a.w == b.w && a.h == b.h;
    };
    const auto contains_box = [](const SDL_Rect &outer, const SDL_Rect &inner) {
        return inner.x >= outer.x && inner.y >= outer.y &&
            inner.x + inner.w <= outer.x + outer.w &&
            inner.y + inner.h <= outer.y + outer.h;
    };
    const auto valid_box = [&](const SDL_Rect &box) {
        // Native windows can extend beyond the viewport; their inherited
        // Painter clip, rather than a visible outer title, bounds the draw.
        return box.w > 0 && box.h > 0 && box.w <= 10000 && box.h <= 10000 &&
            box.x >= -10000 && box.y >= -10000 && box.x < gps_->dimx &&
            box.y < gps_->dimy && box.x + box.w > 0 && box.y + box.h > 0;
    };
    std::unordered_map<uintptr_t, std::shared_ptr<const std::vector<SDL_Rect>>> occluders;
    const auto field_occluders = [&](const NativeDfhackControlPanelText &field) {
        if (const auto found = occluders.find(field.parent_id); found != occluders.end())
            return found->second;
        std::vector<SDL_Rect> frames;
        for (const auto &window : windows) {
            // An enclosing parent is a source owner, never its own occluder.
            if (same_box(window.frame, field.parent_bounds) ||
                    contains_box(window.frame, field.parent_bounds)) continue;
            if (SDL_HasIntersection(&window.frame, &field.parent_bounds))
                frames.push_back(window.frame);
        }
        auto shared = std::make_shared<const std::vector<SDL_Rect>>(std::move(frames));
        occluders.emplace(field.parent_id, shared);
        return shared;
    };
    const auto source_row = [&](const NativeDfhackControlPanelText &field) {
        const int first = std::min(gps_->dimx,
            std::max({0, field.full_x, field.clip_bounds.x}));
        const bool painted_row = field.y >= field.clip_bounds.y &&
            field.y < field.clip_bounds.y + field.clip_bounds.h;
        const int last = painted_row
            ? std::min({gps_->dimx, field.full_x + static_cast<int>(field.full.size()),
                field.clip_bounds.x + field.clip_bounds.w}) : first;
        Match row{first, field.y, std::max(0, last - first), kDfhackHotkeysHintRule,
            {}, last > first ? field.full.substr(static_cast<size_t>(first - field.full_x),
                static_cast<size_t>(last - first)) : std::string{}};
        row.native_hover_background = true;
        row.native_help_current_page = true;
        row.native_help_background_frames = field_occluders(field);
        row.layout_native_clip = auxiliary_pixels(field.bounds);
        row.layout_x = field.full_x;
        row.layout_left = true;
        if (!field.visible_foregrounds.empty())
            row.layout_foreground_rgb = field.visible_foregrounds.front();
        return row;
    };
    const auto reserve_row = [&](const Match &row) {
        int first = row.x;
        const int last = row.x + row.length;
        while (first < last) {
            while (first < last && help_background_covered(row, first, row.y)) ++first;
            int end = first;
            while (end < last && !help_background_covered(row, end, row.y)) ++end;
            if (end > first) dfhack_auxiliary_regions.push_back({first, row.y, end - first, 1});
            first = end;
        }
    };
    const auto resolve_field = [&](std::string_view source, NativeDfhackControlPanelTextRole role) {
        if (role == NativeDfhackControlPanelTextRole::Key)
            return preserve_native_translation(source, "dfhack-control-key", true);
        const std::string scope = role == NativeDfhackControlPanelTextRole::Tool
            ? "DFHack GUI Control tool: " : "DFHack help: ";
        const auto lookup = [&](std::string_view text) {
            return exact_literal_translation(scope + normalize_dfhack_help(text));
        };
        auto target = lookup(source);
        if (!target && role == NativeDfhackControlPanelTextRole::Tool &&
                source.ends_with(" (global)")) {
            if (auto tool = lookup(source.substr(0, source.size() - 9)))
                target = *tool + "（全局）";
        }
        if (target && contains_cjk_utf8(*target))
            return TranslationResult::translated(source, *target, "dfhack-control-field");
        return preserve_native_translation(source, "dfhack-control-field");
    };
    const auto submit = [&](std::vector<Match> rows, TranslationResult translation,
            const NativeDfhackControlPanelText &field,
            std::optional<NativeParagraphViewport> viewport,
            const std::vector<int> &source_colors = std::vector<int>{}) {
        if (rows.empty()) return;
        translation.policy = TranslationPolicy::Display;
        translation.resource_revision = RULESETS.resource_revision();
        translation.owner = "dfhack-control:" + std::to_string(field.parent_id) + ":" +
            std::to_string(field.widget_id);
        const auto shared = std::make_shared<const TranslationResult>(std::move(translation));
        const int line_x = field.full_x - field.line_offset;
        const int text_left = std::max(field.bounds.x, line_x);
        const int text_right = field.role == NativeDfhackControlPanelTextRole::Wrapped &&
                field.native_width > 0
            ? std::min(field.bounds.x + field.bounds.w, line_x + field.native_width)
            : field.bounds.x + field.bounds.w;
        const SDL_Rect allocation{text_left, field.bounds.y,
            std::max(0, text_right - text_left), field.bounds.h};
        int color = -1;
        for (const auto &row : rows)
            if (row.layout_foreground_rgb >= 0) { color = row.layout_foreground_rgb; break; }
        std::vector<int> target_colors;
        if (source_colors.size() == shared->source.size() && !source_colors.empty()) {
            for (size_t at = 0; at < shared->target.size(); ++at) {
                if ((static_cast<unsigned char>(shared->target[at]) & 0xc0) == 0x80) continue;
                const size_t origin = at < shared->origins.size()
                    ? shared->origins[at] : std::string::npos;
                target_colors.push_back(origin < source_colors.size() && source_colors[origin] >= 0
                    ? source_colors[origin] : color);
            }
        }
        for (auto &row : rows) {
            row.translation_result = shared;
            row.layout_foreground_rgb = color;
            row.layout_native_clip = auxiliary_pixels(allocation);
            reserve_row(row);
        }
        SDL_Rect clip{};
        const bool drawable = SDL_IntersectRect(&allocation, &field.clip_bounds, &clip) == SDL_TRUE;
        const size_t begin = dfhack_auxiliary_matches.size();
        // Layout uses the complete native allocation. Parent clipping is
        // applied after measurement, independently of foreground occlusion.
        if (drawable && shared->changed() &&
                (shared->status == TranslationStatus::Translated ||
                 (!field.extension_prose_key.empty() && shared->status == TranslationStatus::Partial)) &&
                append_bounded_paragraph(rows, shared->target, screen_rows,
                    dfhack_auxiliary_matches, only_y, text_right,
                    text_right, target_colors, false, text_left, viewport)) {
            for (size_t at = begin; at < dfhack_auxiliary_matches.size(); ++at) {
                auto &row = dfhack_auxiliary_matches[at];
                row.translation_result = shared;
                row.native_hover_background = true;
                row.native_help_current_page = true;
                row.native_help_background_frames = field_occluders(field);
                row.layout_native_clip = auxiliary_pixels(clip);
                if (row.layout_glyph_foreground_rgb.empty()) row.layout_foreground_rgb = color;
            }
            return;
        }
        // Unmapped or unavailable layout keeps the native draw and a complete
        // review source. It still owns its field before generic dictionaries.
        for (auto &row : rows) {
            row.target.clear();
            row.native_help_source_only = true;
            row.native_hover_untranslated = shared->has_untranslated();
            row.native_help_review_source = shared->has_untranslated() ? shared->source : std::string{};
            if (only_y < 0 || only_y == row.y) dfhack_auxiliary_matches.push_back(std::move(row));
        }
    };
    std::vector<bool> used(captured.size(), false);
    for (size_t index = 0; index < captured.size(); ++index) {
        if (used[index]) continue;
        const auto &field = captured[index];
        if (!field.extension_prose_key.empty() && (!prose_catalog ||
                !prose_catalog->extension_prose.contains(field.extension_prose_key))) continue;
        if (!field.parent_id || !field.widget_id || !valid_box(field.bounds) ||
                !valid_box(field.parent_bounds) || !valid_box(field.clip_bounds) ||
                field.y < field.bounds.y || field.y >= field.bounds.y + field.bounds.h ||
                field.full.empty()) continue;
        std::vector<NativeDfhackControlPanelText> group;
        std::vector<const NativeDfhackControlPanelText *> painted_runs;
        for (size_t next = index; next < captured.size(); ++next) {
            const auto &other = captured[next];
            if (used[next] || other.parent_id != field.parent_id ||
                    other.widget_id != field.widget_id || other.role != field.role ||
                    !same_box(other.bounds, field.bounds) ||
                    !same_box(other.clip_bounds, field.clip_bounds)) continue;
            const bool wrapped = field.role == NativeDfhackControlPanelTextRole::Wrapped;
            if (wrapped ? other.document != field.document || other.native_width != field.native_width ||
                    other.total_lines != field.total_lines
                : other.full_x != field.full_x || other.y != field.y || other.full != field.full)
                continue;
            used[next] = true;
            // One native token can survive as several disjoint visible runs.
            // Coalesce its layout only; every surviving run still owns colors.
            painted_runs.push_back(&other);
            const auto duplicate = std::find_if(group.begin(), group.end(), [&](const auto &line) {
                return line.y == other.y && line.full_x == other.full_x &&
                    line.first_line == other.first_line && line.full == other.full;
            });
            if (duplicate == group.end()) group.push_back(other);
            else if (duplicate->visible.empty() && !other.visible.empty()) *duplicate = other;
        }
        std::sort(group.begin(), group.end(), [](const auto &a, const auto &b) {
            return a.y < b.y || (a.y == b.y && a.full_x < b.full_x);
        });
        std::vector<Match> rows;
        for (const auto &line : group)
            if (line.y >= 0 && line.y < gps_->dimy) rows.push_back(source_row(line));
        if (rows.empty()) continue;
        // Remove legacy fallback copies only from this producer's allocation.
        // Independently proved foreground windows retain their own matches.
        const auto frames = field_occluders(field);
        std::erase_if(dfhack_auxiliary_matches, [&](const Match &match) {
            if (match.native_help_current_page) return false;
            const SDL_Rect source{match.x, match.y, std::max(1, match.length), 1};
            if (std::any_of(frames->begin(), frames->end(),
                    [&](const auto &frame) { return contains_box(frame, source); })) return false;
            if (SDL_HasIntersection(&source, &field.bounds)) return true;
            const auto pixels = auxiliary_pixels(field.bounds);
            return match.layout_native_clip &&
                SDL_HasIntersection(&*match.layout_native_clip, &pixels);
        });
        if (field.role != NativeDfhackControlPanelTextRole::Wrapped) {
            submit(std::move(rows), resolve_field(field.full, field.role), field, std::nullopt);
            continue;
        }
        if (field.document.empty() || field.native_width <= 0 || field.total_lines <= 0) {
            submit(std::move(rows), preserve_native_translation(
                field.document.empty() ? field.full : field.document,
                "dfhack-control-document"), field, std::nullopt);
            continue;
        }
        bool ordered = true;
        const int document_origin = group.front().y - group.front().first_line;
        for (size_t line = 0; line < group.size(); ++line) {
            const auto &current = group[line];
            if (current.first_line < 0 || current.first_line >= field.total_lines ||
                    current.y - current.first_line != document_origin ||
                    (line && (current.y < group[line - 1].y ||
                     (current.y == group[line - 1].y &&
                      current.full_x < group[line - 1].full_x +
                          static_cast<int>(group[line - 1].full.size()))))) {
                ordered = false;
                break;
            }
        }
        if (ordered) {
            std::vector<Match> allocation_rows;
            const int first_y = std::max({0, field.bounds.y, document_origin});
            const int last_y = std::min({gps_->dimy, field.bounds.y + field.bounds.h,
                document_origin + field.total_lines});
            for (int y = first_y; y < last_y; ++y) {
                const auto found = std::find_if(rows.begin(), rows.end(),
                    [&](const auto &row) { return row.y == y; });
                if (found != rows.end()) {
                    auto combined = *found;
                    for (const auto &part : rows) {
                        if (part.y != y || part.x < combined.x) continue;
                        const size_t offset = static_cast<size_t>(part.x - combined.x);
                        if (combined.source.size() < offset) combined.source.resize(offset, ' ');
                        combined.source.replace(offset, part.source.size(), part.source);
                        combined.length = static_cast<int>(combined.source.size());
                    }
                    allocation_rows.push_back(std::move(combined));
                }
                else {
                    // Empty or wholly clipped native rows still allocate a
                    // baseline. Claim no source glyphs for missing captures.
                    auto blank = rows.front();
                    blank.y = y;
                    blank.length = 0;
                    blank.source.clear();
                    allocation_rows.push_back(std::move(blank));
                }
            }
            rows = std::move(allocation_rows);
        }
        if (rows.empty()) continue;
        const auto viewport = ordered
            ? std::optional<NativeParagraphViewport>(
                NativeParagraphViewport{rows.front().y - document_origin, field.total_lines})
            : std::nullopt;
        // Preserve each source byte's pen before reflow changes both line
        // lengths and word order. Only this widget's surviving native runs
        // supply colors, never text painted by an overlapping window.
        std::vector<int> source_colors(field.document.size(), -1);
        std::unordered_map<int, size_t> color_counts;
        for (const auto *painted : painted_runs) {
            const auto &line = *painted;
            if (line.document_offset == std::string::npos || line.visible_offset < 0) continue;
            for (size_t at = 0; at < line.visible.size(); ++at) {
                const size_t origin = line.document_offset + line.visible_offset + at;
                if (origin >= source_colors.size()) break;
                if (at >= line.visible_foregrounds.size()) continue;
                const int color = line.visible_foregrounds[at];
                source_colors[origin] = color;
                if (!std::isspace(static_cast<unsigned char>(line.visible[at]))) ++color_counts[color];
            }
        }
        int base_color = rows.front().layout_foreground_rgb >= 0
            ? rows.front().layout_foreground_rgb : 0xffffff;
        size_t most = 0;
        for (const auto &[color, count] : color_counts)
            if (count > most) { most = count; base_color = color; }
        // Unpainted whitespace and offscreen bytes use the document's base
        // pen; a colored first word must not tint the entire unread suffix.
        std::replace(source_colors.begin(), source_colors.end(), -1, base_color);
        auto translation = resolve_field(field.document, NativeDfhackControlPanelTextRole::Text);
        if (!field.extension_prose_key.empty() && prose_catalog) {
            const auto context = prose_catalog->extension_prose.find(field.extension_prose_key);
            if (context != prose_catalog->extension_prose.end()) {
                const auto revision = RULESETS.resource_revision();
                const auto identity_context = native_identity_translation_context();
                const auto &cached = dfhack_extension_prose_cache_;
                const bool same_document = cached && cached->parent_id == field.parent_id &&
                        cached->widget_id == field.widget_id &&
                        cached->context == context->second &&
                        cached->ruleset_revision == revision &&
                        cached->context_revision == identity_context &&
                        cached->catalog.get() == prose_catalog.get() &&
                        cached->document == field.document;
                if (same_document && cached->result.consumed == field.document.size()) {
                    translation = cached->result;
                } else {
                    // Resolve one authored production at a time. A book's suffix
                    // is never a child in every preceding sentence's parse tree.
                    // The longest prefix retains multi-sentence and verse rules.
                    const auto resolve_prose = [&](std::string_view source)
                            -> std::optional<TranslationResult> {
                        if (source.size() > 16384) return std::nullopt;
                        auto direct = RULESETS.translate_prefix_with_origins(
                            std::string(source), context->second);
                        if (direct.usable()) return direct;
                        const auto rewrites = prose_catalog->extension_prose_rewrites.find(
                            field.extension_prose_key);
                        if (rewrites == prose_catalog->extension_prose_rewrites.end()) return std::nullopt;
                        auto [normalized, source_origins] = normalize_dfhack_extension_prose(
                            source, rewrites->second);
                        if (normalized == source) return std::nullopt;
                        auto resolved = RULESETS.translate_prefix_with_origins(
                            normalized, context->second);
                        if (resolved.usable()) {
                            const auto &target = resolved.target;
                            const auto &origins = resolved.origins;
                            const size_t consumed = resolved.consumed < source_origins.size()
                                ? source_origins[resolved.consumed] : source.size();
                            if (!consumed || consumed > source.size()) return std::nullopt;
                            // Opaque story identities keep their original bytes,
                            // even when a rewrite happened inside a captured name.
                            std::string restored;
                            std::vector<size_t> restored_origins;
                            const auto identity_byte = [&](size_t at) {
                                if (at >= target.size() || at >= origins.size()) return false;
                                const auto normalized_at = origins[at];
                                return static_cast<unsigned char>(target[at]) < 128 &&
                                    normalized_at < normalized.size() &&
                                    target[at] == normalized[normalized_at] &&
                                    source_origins[normalized_at] < consumed &&
                                    target[at] == source[source_origins[normalized_at]];
                            };
                            for (size_t at = 0; at < target.size();) {
                                if (identity_byte(at)) {
                                    size_t end = at + 1;
                                    while (identity_byte(end) && origins[end] == origins[end - 1] + 1 &&
                                            source_origins[origins[end]] > source_origins[origins[end - 1]])
                                        ++end;
                                    const size_t first = source_origins[origins[at]];
                                    const size_t last = source_origins[origins[end - 1]] + 1;
                                    restored.append(source.substr(first, last - first));
                                    for (size_t original_at = first; original_at < last; ++original_at)
                                        restored_origins.push_back(original_at);
                                    at = end;
                                } else {
                                    restored.push_back(target[at]);
                                    const size_t origin = at < origins.size() ? origins[at] : source.size();
                                    restored_origins.push_back(origin < source_origins.size()
                                        ? source_origins[origin] : consumed);
                                    ++at;
                                }
                            }
                            return TranslationResult::translated(source.substr(0, consumed), std::move(restored),
                                context->second, std::move(restored_origins));
                        }
                        return std::nullopt;
                    };
                    // The DFHack worker shares the renderer's translation
                    // domain. Yield between complete productions instead of
                    // retaining that lock for an entire book. This is a slice,
                    // not a parse deadline: no production or translation is
                    // abandoned, and the next frame resumes the saved prefix.
                    TranslationResult fragments = same_document
                        ? cached->result : TranslationResult{};
                    const size_t slice_begin = fragments.consumed;
                    const auto slice_end = std::chrono::steady_clock::now() +
                        std::chrono::milliseconds(4);
                    bool deferred = false;
                    for (size_t begin = slice_begin;
                            begin < field.document.size() && !deferred;) {
                        const auto paragraph_break = field.document.find("\n\n", begin);
                        const size_t paragraph_end = paragraph_break == std::string::npos
                            ? field.document.size() : paragraph_break + 2;
                        while (begin < paragraph_end) {
                            translation_work_step(0);
                            if (begin > slice_begin && std::chrono::steady_clock::now() >= slice_end) {
                                deferred = true;
                                break;
                            }
                            size_t spacing_end = begin;
                            while (spacing_end < paragraph_end && std::isspace(
                                    static_cast<unsigned char>(field.document[spacing_end]))) ++spacing_end;
                            if (spacing_end > begin) {
                                fragments.append(TranslationResult::preserved(
                                    std::string_view(field.document).substr(begin, spacing_end - begin),
                                    "dfhack-extension-spacing", true), begin);
                                begin = spacing_end;
                                continue;
                            }
                            const auto remaining = std::string_view(field.document).substr(
                                begin, paragraph_end - begin);
                            auto prose = remaining;
                            while (!prose.empty() && std::isspace(
                                    static_cast<unsigned char>(prose.back()))) prose.remove_suffix(1);
                            if (auto resolved = resolve_prose(prose)) {
                                const size_t consumed = resolved->consumed;
                                if (consumed && consumed <= remaining.size()) {
                                    fragments.append(*resolved, begin);
                                    begin += consumed;
                                    continue;
                                }
                            }
                            size_t end = begin;
                            while (end < paragraph_end) {
                                const char ch = field.document[end++];
                                if (ch == '\n') break;
                                if (ch != '.' && ch != '!' && ch != '?') continue;
                                size_t following = end;
                                while (following < paragraph_end &&
                                        (field.document[following] == '"' ||
                                         field.document[following] == '\'' ||
                                         field.document[following] == ')')) ++following;
                                if (following == paragraph_end ||
                                        std::isspace(static_cast<unsigned char>(field.document[following]))) {
                                    end = following;
                                    break;
                                }
                            }
                            const auto source = std::string_view(field.document).substr(begin, end - begin);
                            // Oversized paragraphs retain the previous
                            // sentence fallback without parsing their suffix.
                            if (remaining.size() > 16384) {
                                if (auto resolved = resolve_prose(source)) {
                                    const size_t consumed = resolved->consumed;
                                    if (consumed && consumed <= source.size()) {
                                        fragments.append(*resolved, begin);
                                        begin += consumed;
                                        continue;
                                    }
                                }
                            }
                            fragments.append(TranslationResult::preserved(
                                source, "dfhack-extension-prose"), begin);
                            begin = end;
                        }
                    }
                    translation = std::move(fragments);
                    dfhack_extension_prose_cache_ = DfhackExtensionProseCache{
                        field.parent_id, field.widget_id, context->second, field.document,
                        revision, identity_context, prose_catalog, translation};
                }
                if (translation.consumed < field.document.size()) {
                    dfhack_extension_prose_pending_.store(true, std::memory_order_release);
                    const size_t begin = translation.consumed;
                    // Keep the pending suffix visible. It belongs only to this
                    // displayed frame, never to the saved completed prefix.
                    translation.append(TranslationResult::preserved(
                        std::string_view(field.document).substr(begin),
                        "dfhack-extension-pending"), begin);
                }
            }
        }
        if (!ordered && translation.changed())
            translation = preserve_native_translation(field.document, "dfhack-control-document");
        if (!field.extension_prose_key.empty() && color_counts.size() > 1 && translation.changed() &&
                translation.origins.size() == translation.target.size()) {
            // External name/title resolvers return one origin for a complete
            // field. Recover a separately colored word only when its existing
            // translation occurs uniquely inside that same semantic field.
            // This also follows reordered names ("Union of ..." -> "...联盟").
            std::vector<size_t> boundaries;
            for (size_t origin : translation.origins)
                if (origin < field.document.size() &&
                        (boundaries.empty() || boundaries.back() != origin)) boundaries.push_back(origin);
            boundaries.push_back(field.document.size());
            std::sort(boundaries.begin(), boundaries.end());
            boundaries.erase(std::unique(boundaries.begin(), boundaries.end()), boundaries.end());
            for (size_t begin = 0; begin < source_colors.size();) {
                const int color = source_colors[begin];
                size_t end = begin + 1;
                while (end < source_colors.size() && source_colors[end] == color) ++end;
                const auto source = trim_view(std::string_view(field.document).substr(begin, end - begin));
                begin = end;
                if (color == base_color || source.empty() || source.size() > 1024) continue;
                const size_t source_begin = static_cast<size_t>(source.data() - field.document.data());
                const size_t source_end = source_begin + source.size();
                // Do not reinterpret a color boundary through the middle of a word.
                if ((source_begin && ascii_word_byte(static_cast<unsigned char>(source.front())) &&
                        ascii_word_byte(static_cast<unsigned char>(field.document[source_begin - 1]))) ||
                        (source_end < field.document.size() &&
                         ascii_word_byte(static_cast<unsigned char>(source.back())) &&
                         ascii_word_byte(static_cast<unsigned char>(field.document[source_end])))) continue;
                const auto next = std::upper_bound(boundaries.begin(), boundaries.end(), source_begin);
                if (next == boundaries.begin() || next == boundaries.end() || source_end > *next) continue;
                const size_t origin = *std::prev(next);
                if (origin == source_begin) continue; // Already represented by the grammar.
                const auto target = translate_legends_book(source, 0, -1, -1, true);
                if (!target || target->empty()) continue;
                size_t match = std::string::npos;
                bool ambiguous = false;
                for (size_t at = translation.target.find(*target); at != std::string::npos;
                        at = translation.target.find(*target, at + target->size())) {
                    if (!std::all_of(translation.origins.begin() + at,
                            translation.origins.begin() + at + target->size(),
                            [&](size_t value) { return value == origin; })) continue;
                    if (match != std::string::npos) { ambiguous = true; break; }
                    match = at;
                }
                if (match != std::string::npos && !ambiguous)
                    std::fill_n(translation.origins.begin() + match, target->size(), source_begin);
            }
        }
        translation.kind = "dfhack-control-document";
        submit(std::move(rows), std::move(translation), field, viewport, source_colors);
    }
}
