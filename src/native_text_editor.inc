// Only the native feed callback writes game strings. SDL events and drawing
// share a value snapshot, so neither needs to dereference a retired editor.
struct NativeEditorCommand {
    SDL_Keycode key;
    bool shift = false, control = false;
    std::string insertion;
};

struct NativeEditorPosition {
    size_t offset;
    int x;
};

struct NativeTextEditor {
    NativeString *target = nullptr;
    uintptr_t screen = 0, draw_caller = 0;
    std::string text;
    size_t caret = 0, anchor = 0, first = 0;
    std::vector<NativeEditorPosition> drawn_positions;
    std::vector<NativeEditorPosition> mouse_positions;
    std::unordered_map<uint32_t, int> unicode_advances;
    int font_pixels = 0, foreground_rgb = 0xffffff;
    std::deque<NativeEditorCommand> commands;
    SDL_Rect cells{}, hit{};
    int cell_width = 0;
    float input_scale_x = 1, input_scale_y = 1, input_x = 0, input_y = 0;
    Uint64 seen = 0, queued = 0;
    bool dragging = false;
};
static std::mutex g_native_editor_mutex;
static NativeTextEditor g_native_editor;
static std::atomic_bool g_native_editor_has_target{false};
static std::array<bool, SDL_NUM_SCANCODES> g_native_editor_keys{};
static bool g_native_editor_mouse = false;
static thread_local NativeString *g_native_editor_widget = nullptr;

#ifdef _WIN32
static NativeEditorAssignFn g_native_editor_assign = nullptr;
static char *g_native_editor_text_buffer = nullptr;
static thread_local bool g_native_editor_waking = false;
constexpr char kNativeEditorWake = '\x01';

// The Windows UI tick skips legacy feed when both its key set and text are
// empty. Request one feed for a queued edit using its internal input buffer.
// The text-entry hook supplies an empty commit to the native validator.
struct NativeEditorFeedScope {
    char *buffer = nullptr;
    NativeEditorFeedScope() {
        std::lock_guard<std::mutex> lock(g_native_editor_mutex);
        auto &editor = g_native_editor;
        if (editor.commands.empty()) return;
        if (SDL_GetTicks64() - editor.queued >= 500) {
            editor.commands.clear();
            return;
        }
        if (!g_native_editor_text_buffer || *g_native_editor_text_buffer) return;
        buffer = g_native_editor_text_buffer;
        *buffer = kNativeEditorWake;
        g_native_editor_waking = true;
    }
    ~NativeEditorFeedScope() {
        if (!buffer) return;
        if (*buffer == kNativeEditorWake) *buffer = 0;
        g_native_editor_waking = false;
    }
};
#endif

static void clear_native_editor_focus() {
    std::lock_guard<std::mutex> lock(g_native_editor_mutex);
    g_native_editor = {};
    g_native_editor_has_target.store(false, std::memory_order_relaxed);
}

static size_t native_editor_next(std::string_view text, size_t at) {
    if (at >= text.size()) return text.size();
    const auto decoded = decode_utf8_at(text, at);
    return at + (decoded ? decoded->second : 1);
}

static size_t native_editor_previous(std::string_view text, size_t at) {
    if (!at) return 0;
    size_t first = at - 1;
    while (first && at - first < 4 &&
            (static_cast<unsigned char>(text[first]) & 0xc0) == 0x80) --first;
    return native_editor_next(text, first) == at ? first : at - 1;
}

struct NativeEditorPen {
    int tile_width, tile_height;
    int native_columns = 0, unicode_pixels = 0;
    int columns() const {
        // Round at the end of the run, where the next native glyph needs
        // a grid column. Rounding each Han glyph wastes the field width.
        return native_columns + (unicode_pixels ? (unicode_pixels + 1 + tile_width) / tile_width : 0);
    }
    void advance(const NativeTextEditor &editor, size_t at, size_t next) {
        if (next == at + 1) {
            native_columns = columns() + 1;
            unicode_pixels = 0;
            return;
        }
        const auto glyph = decode_utf8_at(editor.text, at);
        const auto width = glyph ? editor.unicode_advances.find(glyph->first) : editor.unicode_advances.end();
        unicode_pixels += width != editor.unicode_advances.end() ? width->second : tile_height;
    }
};

static bool native_editor_word(std::string_view text, size_t at) {
    if (at >= text.size()) return false;
    const auto c = static_cast<unsigned char>(text[at]);
    return c >= 128 || std::isalnum(c) || c == '_';
}

static size_t native_editor_step(std::string_view text, size_t at, bool right, bool word) {
    if (!word) return right ? native_editor_next(text, at) : native_editor_previous(text, at);
    if (right) {
        while (at < text.size() && native_editor_word(text, at)) at = native_editor_next(text, at);
        while (at < text.size() && !native_editor_word(text, at)) at = native_editor_next(text, at);
    } else {
        while (at && !native_editor_word(text, native_editor_previous(text, at)))
            at = native_editor_previous(text, at);
        while (at && native_editor_word(text, native_editor_previous(text, at)))
            at = native_editor_previous(text, at);
    }
    return at;
}

static void sync_native_editor(NativeTextEditor &editor, NativeString *target,
        uintptr_t screen, std::string_view text) {
    if (editor.target != target || editor.screen != screen) {
        editor = {};
        editor.target = target;
        editor.screen = screen;
        g_native_editor_has_target.store(true, std::memory_order_relaxed);
    } else if (editor.text == text) return;
    else if (text.size() == editor.text.size() &&
            std::equal(text.begin(), text.end(), editor.text.begin(), [](unsigned char a, unsigned char b) {
                return a == b || (a < 0x80 && b < 0x80 && std::tolower(a) == std::tolower(b));
            })) {
        // Some search callbacks fold ASCII after feed. The offsets of both
        // ends of the selection still refer to the same characters.
        editor.text.assign(text);
        return;
    }
    editor.text.assign(text);
    editor.caret = editor.anchor = editor.text.size();
    editor.first = 0;
    editor.drawn_positions.clear();
    editor.mouse_positions.clear();
}

static bool replace_native_editor_text(NativeTextEditor &editor, size_t first,
        size_t last, std::string_view insertion, NativeInputCallbackScope &callback) {
    std::string text = editor.text;
    text.replace(first, last - first, insertion);
    if (text == editor.text) {
        editor.anchor = editor.caret = first + insertion.size();
        return false;
    }
#ifdef _WIN32
    if (!g_native_editor_assign) return false;
    callback.call_native([&] { g_native_editor_assign(editor.target, text.data(), text.size()); });
#else
    editor.target->assign(text);
#endif
    editor.text.swap(text);
    editor.anchor = editor.caret = first + insertion.size();
    editor.drawn_positions.clear();
    editor.mouse_positions.clear();
    return true;
}

static std::string native_editor_clipboard_text(std::string_view text) {
    std::string unicode;
    for (size_t at = 0; at < text.size();) {
        const size_t next = native_editor_next(text, at);
        if (next > at + 1) unicode.append(text.substr(at, next - at));
        else unicode += cp437_to_utf8(text.substr(at, 1));
        at = next;
    }
    return unicode;
}

static std::string native_editor_filter_paste(std::string_view text, size_t remaining,
        unsigned int flags, NativeInputCallbackScope &callback) {
#ifdef _WIN32
    // An empty MSVC set has a self-linked head. The native validator may
    // clear it, but never takes ownership of the head or inserts a node.
    struct EmptyKeyHead {
        EmptyKeyHead *left = this, *parent = this, *right = this;
        unsigned char color = 1, nil = 1;
        int32_t key = 0;
    } head;
    struct { EmptyKeyHead *head; size_t size; } keys{&head, 0};
#else
    std::set<long> keys;
#endif
    std::string accepted;
    for (size_t at = 0; at < text.size() && remaining;) {
        const size_t next = native_editor_next(text, at);
        const auto character = text.substr(at, next - at);
        at = next;
        if (character == "\r" || character == "\n") break;
        if (static_cast<unsigned char>(character.front()) < ' ' ||
                character.front() == '\x7f' ||
                (character.size() > 1 && !(flags & 0x11))) continue;
        // One character always fits in the native short-string buffer.
        NativeString filtered = native_empty_string();
        char input[5]{};
        std::memcpy(input, character.data(), character.size());
        const unsigned int options = flags | (character.size() > 1 ? 0x10u : 0u);
        callback.call_native([&] {
            return g_real_native_text_input(&filtered, static_cast<int>(character.size()),
                options, &keys, input);
        });
        std::string_view value;
        if (native_string_view(&filtered, &value, 4) && value.size() == character.size()) {
            accepted.append(value);
            --remaining;
        }
    }
    return accepted;
}

static bool apply_native_editor_command(NativeTextEditor &editor, const NativeEditorCommand &command,
        int maximum, unsigned int flags, NativeInputCallbackScope &callback) {
    size_t first = std::min(editor.anchor, editor.caret), last = std::max(editor.anchor, editor.caret);
    switch (command.key) {
    case SDLK_a:
        editor.anchor = 0;
        editor.caret = editor.text.size();
        return false;
    case SDLK_c:
    case SDLK_x:
        if (first == last || SDL_SetClipboardText(native_editor_clipboard_text(
                std::string_view(editor.text).substr(first, last - first)).c_str()) != 0) return false;
        return command.key == SDLK_x && replace_native_editor_text(editor, first, last, {}, callback);
    case SDLK_UNKNOWN: // Committed SDL text for the active burrow name.
    case SDLK_v: {
        const std::string_view text = editor.text;
        const size_t used = utf8_aware_logical_length(text.substr(0, first)) +
            utf8_aware_logical_length(text.substr(last));
        const size_t limit = static_cast<size_t>(std::max(0, maximum));
        if (used >= limit) return false;
        const auto filtered = native_editor_filter_paste(command.insertion, limit - used, flags, callback);
        return !filtered.empty() && replace_native_editor_text(editor, first, last, filtered, callback);
    }
    case SDLK_BACKSPACE:
    case SDLK_DELETE:
        if (first == last && command.key == SDLK_BACKSPACE)
            first = native_editor_step(editor.text, first, false, command.control);
        else if (first == last)
            last = native_editor_step(editor.text, last, true, command.control);
        return first != last && replace_native_editor_text(editor, first, last, {}, callback);
    case SDLK_HOME: editor.caret = 0; break;
    case SDLK_END: editor.caret = editor.text.size(); break;
    case SDLK_LEFT:
    case SDLK_RIGHT: {
        const bool right = command.key == SDLK_RIGHT;
        editor.caret = !command.shift && first != last ? (right ? last : first) :
            native_editor_step(editor.text, editor.caret, right, command.control);
        break;
    }
    default: return false;
    }
    if (!command.shift) editor.anchor = editor.caret;
    return false;
}

static char edit_native_text(NativeString *target, int maximum, unsigned int flags,
        void *keys, const char *input, NativeInputCallbackScope &callback) {
    if (!g_real_native_text_input) return 0;
    static constexpr char empty_input[SDL_TEXTINPUTEVENT_TEXT_SIZE]{};
#ifdef _WIN32
    const bool waking = g_native_editor_waking && input == g_native_editor_text_buffer &&
        *g_native_editor_text_buffer == kNativeEditorWake;
    if (waking) input = empty_input;
#endif
    if (!input) input = empty_input;
    bool changed = false;
    char handled = 0;
    bool called = false;
    try {
        std::string_view text;
        if (native_string_view(target, &text, (1u << 20) - 1)) {
            const uintptr_t screen = native_current_viewscreen();
            std::lock_guard<std::mutex> lock(g_native_editor_mutex);
            auto &editor = g_native_editor;
#ifdef _WIN32
            if (waking && !editor.commands.empty()) {
                if (target != editor.target || screen != editor.screen) return 0;
                *g_native_editor_text_buffer = 0;
            }
#endif
            sync_native_editor(editor, target, screen, text);
            if (g_overlay.translation_enabled() && native_journal_search_input(target)) maximum = 120;
            while (!editor.commands.empty()) {
                auto command = std::move(editor.commands.front());
                editor.commands.pop_front();
                changed |= apply_native_editor_command(editor, command, maximum, flags, callback);
            }
            const size_t first = std::min(editor.anchor, editor.caret);
            const size_t last = std::max(editor.anchor, editor.caret);
            called = true;
            if (*input && (last != editor.text.size() || first != last)) {
                // Let the original filter and consume the real input. Stage
                // only those incoming bytes, then replace the selected span.
                NativeString staged = native_empty_string();
#ifdef _WIN32
                char storage[SDL_TEXTINPUTEVENT_TEXT_SIZE + 1]{};
                staged.storage.heap = storage;
                staged.capacity = sizeof(storage) - 1;
#endif
                const std::string_view content = editor.text;
                const size_t used = utf8_aware_logical_length(content.substr(0, first)) +
                    utf8_aware_logical_length(content.substr(last));
                const int remaining = std::max(0, maximum - static_cast<int>(used));
                handled = capture_native_text_input(&staged, remaining, flags, keys, input,
                    g_real_native_text_input, callback);
                std::string_view accepted;
                if (native_string_view(&staged, &accepted, SDL_TEXTINPUTEVENT_TEXT_SIZE) && !accepted.empty())
                    changed |= replace_native_editor_text(editor, first, last, accepted, callback);
            } else {
                handled = capture_native_text_input(target, maximum, flags, keys, input,
                    g_real_native_text_input, callback);
                if (native_string_view(target, &text, (1u << 20) - 1))
                    sync_native_editor(editor, target, screen, text);
            }
            if (changed && target == native_arena_query()) g_arena_translated_search_dirty = true;
        }
    } catch (...) {
        // A bookkeeping allocation must never unwind through game input.
    }
    if (!called) return capture_native_text_input(target, maximum, flags, keys, input,
        g_real_native_text_input, callback);
    return changed || handled;
}

static bool native_editor_visible(const NativeTextEditor &editor, uintptr_t screen) {
    return editor.target && editor.screen == screen && editor.seen &&
        SDL_GetTicks64() - editor.seen < 500;
}

#ifdef _WIN32
static bool queue_native_burrow_text(std::string_view text) {
    if (!g_native_editor_assign || !g_native_editor_text_buffer ||
            !contains_non_ascii_codepoint(text)) return false;
    auto *target = native_burrow_edit_target();
    if (!target) return false;
    const auto screen = native_current_viewscreen();
    std::lock_guard<std::mutex> lock(g_native_editor_mutex);
    auto &editor = g_native_editor;
    if (editor.target != target || !native_editor_visible(editor, screen)) return false;
    // Queue complete SDL commits for the owning game's feed callback. The
    // native event loop has one text buffer that subsequent events overwrite.
    if (editor.commands.empty()) editor.queued = SDL_GetTicks64();
    editor.commands.push_back({SDLK_UNKNOWN, false, false, std::string(text)});
    return true;
}
#endif

static bool native_editor_event(const SDL_Event &event) {
    const auto type = event.type;
    const bool focus_lost = type == SDL_WINDOWEVENT &&
        event.window.event == SDL_WINDOWEVENT_FOCUS_LOST;
    if (!focus_lost && type != SDL_KEYDOWN && type != SDL_KEYUP &&
            type != SDL_MOUSEBUTTONDOWN && type != SDL_MOUSEBUTTONUP &&
            type != SDL_MOUSEMOTION) return false;
    const auto mods = type == SDL_KEYDOWN ? static_cast<SDL_Keymod>(event.key.keysym.mod)
        : SDL_GetModState();
    std::lock_guard<std::mutex> lock(g_native_editor_mutex);
    auto &editor = g_native_editor;
    if (focus_lost) {
        editor = {};
        g_native_editor_has_target.store(false, std::memory_order_relaxed);
        g_native_editor_keys.fill(false);
        g_native_editor_mouse = false;
        return false;
    }
    const auto scan = type == SDL_KEYUP || type == SDL_KEYDOWN ? event.key.keysym.scancode : SDL_SCANCODE_UNKNOWN;
    const bool valid_scan = scan > SDL_SCANCODE_UNKNOWN && scan < SDL_NUM_SCANCODES;
    if (type == SDL_KEYUP) {
        if (!valid_scan || !g_native_editor_keys[scan]) return false;
        g_native_editor_keys[scan] = false;
        return true;
    }
    if (type == SDL_MOUSEBUTTONUP && event.button.button == SDL_BUTTON_LEFT &&
            g_native_editor_mouse) {
        editor.dragging = g_native_editor_mouse = false;
        return true;
    }
    if (!editor.target || !native_editor_visible(editor, native_current_viewscreen())) return false;
    const auto ime = current_ime_popup_snapshot();
    if (!ime.composition.empty() || !ime.candidates.empty()) return false;
    if (type == SDL_KEYDOWN) {
        const auto key = event.key.keysym.sym;
        const bool control = (mods & KMOD_CTRL) != 0;
        const bool shift = (mods & KMOD_SHIFT) != 0;
        if (mods & (KMOD_ALT | KMOD_GUI)) return false;
        if (key == SDLK_ESCAPE || key == SDLK_RETURN || key == SDLK_KP_ENTER || key == SDLK_TAB) {
            // An IME can submit a result and forward its confirmation key
            // in the same event drain. Let the queued result reach feed.
            if ((key == SDLK_RETURN || key == SDLK_KP_ENTER) && !editor.commands.empty() &&
                    editor.commands.back().key == SDLK_UNKNOWN) {
                if (valid_scan) g_native_editor_keys[scan] = true;
                return true;
            }
            editor = {};
            g_native_editor_has_target.store(false, std::memory_order_relaxed);
            return false;
        }
        const bool clipboard = control &&
            (key == SDLK_a || key == SDLK_c || key == SDLK_x || key == SDLK_v);
        if (!clipboard && key != SDLK_HOME && key != SDLK_END &&
                key != SDLK_LEFT && key != SDLK_RIGHT &&
                key != SDLK_BACKSPACE && key != SDLK_DELETE) return false;
        if (!clipboard || !event.key.repeat) {
            NativeEditorCommand command{key, shift, control, {}};
            if (key == SDLK_v) {
                std::unique_ptr<char, decltype(&SDL_free)> value(SDL_GetClipboardText(), SDL_free);
                if (value) {
                    size_t length = 0;
                    while (length < (1u << 20) && value.get()[length]) ++length;
                    command.insertion.assign(value.get(), length);
                }
            }
            if (editor.commands.empty()) editor.queued = SDL_GetTicks64();
            editor.commands.push_back(std::move(command));
        }
        if (valid_scan) g_native_editor_keys[scan] = true;
        return true;
    }
    if (type == SDL_MOUSEBUTTONDOWN && event.button.button != SDL_BUTTON_LEFT) return false;
    if (type != SDL_MOUSEBUTTONDOWN && !(type == SDL_MOUSEMOTION && editor.dragging)) return false;
    const SDL_Point event_point = type == SDL_MOUSEMOTION
        ? SDL_Point{event.motion.x, event.motion.y} : SDL_Point{event.button.x, event.button.y};
    const SDL_Point point{
        static_cast<int>(std::floor(event_point.x * editor.input_scale_x + editor.input_x)),
        static_cast<int>(std::floor(event_point.y * editor.input_scale_y + editor.input_y))};
    if (type == SDL_MOUSEBUTTONDOWN && !SDL_PointInRect(&point, &editor.hit)) {
        editor = {};
        g_native_editor_has_target.store(false, std::memory_order_relaxed);
        return false;
    }
    if (editor.cell_width <= 0) return false;
    size_t at = editor.first;
    const auto &positions = editor.mouse_positions.empty() ? editor.drawn_positions : editor.mouse_positions;
    if (!positions.empty()) {
        const int x = point.x - editor.hit.x;
        const auto right = std::lower_bound(positions.begin(), positions.end(), x,
            [](const NativeEditorPosition &position, int pixel) { return position.x < pixel; });
        if (right == positions.end()) at = positions.back().offset;
        else if (right == positions.begin() ||
                right->x - x < x - std::prev(right)->x) at = right->offset;
        else at = std::prev(right)->offset;
    }
    editor.caret = at;
    if (type == SDL_MOUSEBUTTONDOWN) {
        editor.dragging = g_native_editor_mouse = true;
        if (!(mods & KMOD_SHIFT)) editor.anchor = at;
    }
    return true;
}

struct NativeEditorDraw {
    NativeString value{};
    std::string cells;
    const NativeString *borrow() {
#ifdef _WIN32
        value = native_empty_string();
        if (cells.size() <= 15) std::memcpy(value.storage.small, cells.data(), cells.size());
        else {
            value.storage.heap = cells.data();
            value.capacity = cells.size();
        }
        value.size = cells.size();
        return &value;
#else
        return &cells;
#endif
    }
};

static bool prepare_native_editor_draw(NativeEditorDraw &draw, const graphicst *graphics,
        const NativeString *source, NativeJustification just, int width, uintptr_t caller,
        NativeString *owner = nullptr) {
    // addst's left alignment uses screenx as the first character. Input
    // backed by a textbox gets its full width from the native widget below.
    if ((!owner && !g_native_editor_has_target.load(std::memory_order_relaxed)) ||
            !source || !graphics || static_cast<unsigned int>(just) != 0 ||
            graphics->tile_pixel_x <= 0 || graphics->tile_pixel_y <= 0 ||
            graphics->screenx < 0 || graphics->screenx >= graphics->dimx ||
            graphics->screeny < 0 || graphics->screeny >= graphics->dimy) return false;
    std::lock_guard<std::mutex> lock(g_native_editor_mutex);
    auto &editor = g_native_editor;
    if (g_native_editor_widget && NativeEditableTextScope::owns(caller)) {
        if (g_native_editor_widget != editor.target) return false;
        owner = g_native_editor_widget;
    }
    if (!owner && (!editor.target || g_native_editor_widget)) return false;
    std::string_view display;
    if (!native_string_view(source, &display, 65536)) return false;
    std::string_view text = editor.text;
    if (owner && !native_string_view(owner, &text, 65536)) return false;
    const bool cursor_at_end = display.size() == text.size() + 1 &&
        display.ends_with('_') && display.substr(0, text.size()) == text;
    const bool same_place = editor.draw_caller == caller && editor.cells.x == graphics->screenx &&
        editor.cells.y == graphics->screeny;
    if (!owner && source != editor.target && (!cursor_at_end && !(same_place && display == text)))
        return false;
    const bool shortened = width > 3 && display.size() == static_cast<size_t>(width) &&
        display.size() <= text.size() && display.ends_with("...") &&
        text.starts_with(display.substr(0, display.size() - 3));
    if (owner && source != owner && display != text && !cursor_at_end &&
            !shortened && !(text.empty() && display == "...") &&
            !(width > 0 && display.size() < text.size() &&
                (text.starts_with(display) || text.ends_with(display) ||
                    (display.ends_with('_') && text.ends_with(
                        display.substr(0, display.size() - 1)))))) return false;
    const uintptr_t screen = native_current_viewscreen();
    if (!owner && screen != editor.screen) return false;
    if (owner) sync_native_editor(editor, owner, screen, text);
    const int x = static_cast<int>(graphics->screenx), y = static_cast<int>(graphics->screeny);
    const int tile_width = graphics->tile_pixel_x, tile_height = graphics->tile_pixel_y;
    int right = std::min(static_cast<int>(graphics->dimx), static_cast<int>(graphics->clipx[1]) + 1);
    if (width > 0) right = std::min(right, x + width);
    if (owner && owner == g_native_editor_widget) {
        const auto widget = reinterpret_cast<uintptr_t>(g_native_editor_widget) -
            native_history_layout::textbox_string_offset;
        std::array<int32_t, 4> rect{};
        int32_t type = 0;
        if (native_history_copy(widget + native_history_layout::textbox_rect_offset, rect) &&
                native_history_copy(widget + native_history_layout::textbox_type_offset, type))
            right = std::min(right, rect[2] + (type == 1 ? -4 : 0));
    } else if (!width) {
        NativeEditorPen pen{tile_width, tile_height};
        for (size_t at = 0; at < editor.text.size() && x + pen.columns() < right;) {
            const size_t next = native_editor_next(editor.text, at);
            pen.advance(editor, at, next);
            at = next;
        }
        right = std::min(right, x + pen.columns() + 1);
    }
    const int columns = right - x;
    if (columns <= 0) return false;
    editor.draw_caller = caller;
    editor.cells = {x, y, columns, 1};
    editor.seen = SDL_GetTicks64();
    if (graphics->use_old_16_colors) {
        const int palette = static_cast<int8_t>(graphics->screenf) + (graphics->screenbright ? 8 : 0);
        if (palette >= 0 && palette < 16)
            editor.foreground_rgb = (graphics->uccolor[palette][0] << 16) |
                (graphics->uccolor[palette][1] << 8) | graphics->uccolor[palette][2];
    } else {
        editor.foreground_rgb = (graphics->screen_color_r << 16) |
            (graphics->screen_color_g << 8) | graphics->screen_color_b;
    }
    editor.first = std::min(editor.first, editor.caret);
    NativeEditorPen cursor{tile_width, tile_height};
    for (size_t at = editor.caret; at > editor.first;) {
        const size_t previous = native_editor_previous(editor.text, at);
        cursor.advance(editor, previous, at);
        if (cursor.columns() >= columns) {
            editor.first = at;
            break;
        }
        at = previous;
    }
    if (editor.drawn_positions.empty() || editor.first != editor.drawn_positions.front().offset)
        editor.mouse_positions.clear();
    editor.drawn_positions.clear();
    editor.drawn_positions.push_back({editor.first, 0});
    NativeEditorPen pen{tile_width, tile_height};
    for (size_t at = editor.first; at < editor.text.size();) {
        const size_t next = native_editor_next(editor.text, at);
        const int former_columns = pen.columns();
        pen.advance(editor, at, next);
        if (pen.columns() > columns) break;
        const auto count = static_cast<size_t>(pen.columns() - former_columns);
        draw.cells.append(count, next == at + 1 ? editor.text[at] : ' ');
        editor.drawn_positions.push_back({next, static_cast<int>(draw.cells.size()) * tile_width});
        at = next;
    }
    return true;
}
