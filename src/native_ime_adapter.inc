// DF still calls a windowless entry point. Windows text input belongs to
// the SDL3 window with keyboard focus. The game keeps its ABI event queue.
static std::atomic_uint64_t g_native_ime_start_requests{0};
static NativeString *g_ime_text_target = nullptr;
static SDL_Rect g_ime_text_rect{};

#ifdef _WIN32
// Keep the public SDL3 declarations separate from the game's SDL2 headers.
// SDL_events.h: SDL_TextEditingCandidatesEvent, SDL_EventFilter. The event
// and all UTF-8 pointers within it belong to SDL for the callback duration.
struct Sdl3Ime {
    union Event;
    struct Window;
    static constexpr Uint32 editing = 0x302;    // SDL_EVENT_TEXT_EDITING
    static constexpr Uint32 text_input = 0x303; // SDL_EVENT_TEXT_INPUT
    struct Editing {
        Uint32 type, reserved;
        Uint64 timestamp;
        Uint32 window_id;
        const char *text;
        Sint32 start, length;
    };
    struct Candidates {
        Uint32 type, reserved;
        Uint64 timestamp;
        Uint32 window_id;
        const char *const *strings;
        Sint32 count, selected;
        bool horizontal;
        Uint8 padding[3];
    };
    using Filter = bool (SDLCALL *)(void *, Event *);
    bool (SDLCALL *get_filter)(Filter *, void **) = nullptr;
    void (SDLCALL *set_filter)(Filter, void *) = nullptr;
    bool (SDLCALL *has_events)(Uint32, Uint32) = nullptr;
    bool (SDLCALL *event_enabled)(Uint32) = nullptr;
    void (SDLCALL *set_event_enabled)(Uint32, bool) = nullptr;
    Uint32 (SDLCALL *was_init)(Uint32) = nullptr;
    bool (SDLCALL *main_thread)() = nullptr;
    Window *(SDLCALL *keyboard_focus)() = nullptr;
    Uint32 (SDLCALL *window_id)(Window *) = nullptr;
    Window *(SDLCALL *window_from_id)(Uint32) = nullptr;
    bool (SDLCALL *window_size)(Window *, int *, int *) = nullptr;
    bool (SDLCALL *start_input)(Window *) = nullptr;
    bool (SDLCALL *stop_input)(Window *) = nullptr;
    bool (SDLCALL *input_active)(Window *) = nullptr;
    bool (SDLCALL *set_area)(Window *, const SDL_Rect *, int) = nullptr;
    Filter previous = nullptr;
    void *previous_data = nullptr;
    bool ready = false, attached = false;
};
static Sdl3Ime g_sdl3_ime;
static thread_local bool g_sdl3_installing_filter = false;
static std::atomic_bool g_sdl3_ime_start_pending{false};
static std::atomic<NativeString *> g_sdl3_ime_pending_target{nullptr};

static void configure_sdl3_ime() {
    auto &ime = g_sdl3_ime;
    const auto module = dfcn::sdl::backend();
    if (!module) return;
    const auto resolve = [module](auto &slot, const char *name) {
        return bind_sdl3_function(module, slot, name);
    };
    ime.ready = resolve(ime.keyboard_focus, "SDL_GetKeyboardFocus") &&
        resolve(ime.window_id, "SDL_GetWindowID") &&
        resolve(ime.window_from_id, "SDL_GetWindowFromID") &&
        resolve(ime.window_size, "SDL_GetWindowSize") &&
        resolve(ime.main_thread, "SDL_IsMainThread") &&
        resolve(ime.start_input, "SDL_StartTextInput") &&
        resolve(ime.stop_input, "SDL_StopTextInput") &&
        resolve(ime.input_active, "SDL_TextInputActive") &&
        resolve(ime.set_area, "SDL_SetTextInputArea") &&
        resolve(ime.event_enabled, "SDL_EventEnabled") &&
        resolve(ime.set_event_enabled, "SDL_SetEventEnabled") &&
        resolve(ime.was_init, "SDL_WasInit") &&
        resolve(ime.get_filter, "SDL_GetEventFilter") &&
        resolve(ime.set_filter, "SDL_SetEventFilter") &&
        resolve(ime.has_events, "SDL_HasEvents");
    if (!ime.ready) return;

    // Windows reads this hint when initializing its IME. Respect explicit
    // choices of native composition and candidate UI.
    const char *(SDLCALL *get_hint)(const char *) = nullptr;
    bool (SDLCALL *get_bool)(const char *, bool) = nullptr;
    bool (SDLCALL *set_hint)(const char *, const char *, SDL_HintPriority) = nullptr;
    if (resolve(get_hint, "SDL_GetHint") && resolve(get_bool, "SDL_GetHintBoolean") &&
            resolve(set_hint, "SDL_SetHintWithPriority") && !get_hint("SDL_IME_IMPLEMENTED_UI")) {
        const bool candidates = !get_bool(SDL_HINT_IME_SHOW_UI, false);
        set_hint("SDL_IME_IMPLEMENTED_UI",
            candidates ? "composition,candidates" : "composition", SDL_HINT_OVERRIDE);
    }
}

static void capture_sdl3_ime_event(const Sdl3Ime::Event *event) noexcept {
    constexpr Uint32 focus_lost = 0x20f;       // SDL_EVENT_WINDOW_FOCUS_LOST
    constexpr Uint32 editing = Sdl3Ime::editing;
    constexpr Uint32 text_input = Sdl3Ime::text_input;
    constexpr Uint32 keymap_changed = 0x304;   // SDL_EVENT_KEYMAP_CHANGED
    constexpr Uint32 candidates = 0x307;       // SDL_EVENT_TEXT_EDITING_CANDIDATES
    Uint32 type;
    std::memcpy(&type, event, sizeof(type));
    if (type != candidates && type != editing && type != focus_lost && type != text_input &&
            type != keymap_changed) return;

    try {
        if (type == editing) {
            // Copy before the compatibility layer shortens the preedit to
            // the game's fixed-size text buffer.
            Sdl3Ime::Editing edit;
            std::memcpy(&edit, event, sizeof(edit));
            std::string text = edit.text ? edit.text : "";
            std::lock_guard<std::mutex> lock(g_ime_popup_mutex);
            g_ime_popup_snapshot.composition.swap(text);
            return;
        }
        std::vector<std::string> strings;
        int selected = -1;
        if (type == candidates) {
            Sdl3Ime::Candidates page;
            std::memcpy(&page, event, sizeof(page));
            if (page.strings && page.count > 0) {
                strings.reserve(page.count);
                for (int i = 0; i < page.count; ++i)
                    strings.emplace_back(page.strings[i] ? page.strings[i] : "");
                if (page.selected >= 0 && page.selected < page.count)
                    selected = page.selected;
            }
        }
        std::lock_guard<std::mutex> lock(g_ime_popup_mutex);
        g_ime_popup_snapshot.candidates.swap(strings);
        g_ime_popup_snapshot.selected = selected;
        if (type != candidates) g_ime_popup_snapshot.composition.clear();
    } catch (...) {
        // Always let the original event filter handle the event.
    }
}

static bool SDLCALL sdl3_ime_filter(void *data, Sdl3Ime::Event *event) {
    // SDL_SetEventFilter visits already queued events synchronously. They
    // passed through sdl2-compat once and must not be translated a second time.
    if (g_sdl3_installing_filter) return true;
    NativeInputCallbackScope callback;
    callback.tracing = false; // Never log or acquire the translation lock under SDL's event lock.
    auto &ime = *static_cast<Sdl3Ime *>(data);
    capture_sdl3_ime_event(event);
    return ime.previous(ime.previous_data, event);
}

static void ensure_sdl3_ime_filter() {
    auto &ime = g_sdl3_ime;
    if (ime.attached || !ime.ready) return;
    // The loader can run before SDL_Init. Wait until sdl2-compat has
    // published its filter. An event watch would run too late because
    // EventFilter3to2 drops candidate events with no SDL2 equivalent.
    if (!ime.was_init(SDL_INIT_EVENTS) ||
            !ime.get_filter(&ime.previous, &ime.previous_data) || !ime.previous) return;
    g_sdl3_installing_filter = true;
    ime.set_filter(&sdl3_ime_filter, &ime);
    g_sdl3_installing_filter = false;
    ime.attached = true;
}

static bool native_ime_hooks_active() {
    return g_sdl3_ime.attached;
}

static void uninstall_native_ime_hooks() {
    auto &ime = g_sdl3_ime;
    if (!ime.attached) return;
    Sdl3Ime::Filter current = nullptr;
    void *data = nullptr;
    ime.get_filter(&current, &data);
    if (current == &sdl3_ime_filter && data == &ime) {
        // Restoring a filter replays the queue through it. Let the existing
        // deferred shutdown drain real events first. The poll sentinel is
        // internal to SDL and can remain throughout a polling iteration.
        constexpr Uint32 sentinel = 0x7f00; // SDL_EVENT_POLL_SENTINEL
        if (ime.has_events(0, sentinel - 1) || ime.has_events(sentinel + 1, 0xffff)) return;
        ime.set_filter(ime.previous, ime.previous_data);
    } else if (current && (current != ime.previous || data != ime.previous_data)) {
        // Another filter may still chain to us. Keep the core resident.
        return;
    }
    ime.attached = false;
}

static bool install_native_ime_hooks() {
    if (!g_sdl3_ime.ready) return false;
    ensure_sdl3_ime_filter();
    return true;
}

static Sdl3Ime::Window *native_keyboard_focus() noexcept {
    return g_sdl3_ime.ready ? g_sdl3_ime.keyboard_focus() : nullptr;
}

static bool native_text_input_active() noexcept {
    const auto &ime = g_sdl3_ime;
    auto *window = native_keyboard_focus();
    return window && ime.input_active(window) && ime.event_enabled(Sdl3Ime::text_input) &&
        ime.event_enabled(Sdl3Ime::editing);
}

// SDL3 tracks activation per window, while sdl2-compat uses the two global
// event switches for the game's text-input state. Preserve both when a
// temporary DFHack editor borrows the keyboard.
struct NativeTextInputSession {
    Uint32 window_id = 0;
    bool started = false, had_input = false, had_editing = false;

    bool owns(Sdl3Ime::Window *window) const noexcept {
        return window_id && window && window_id == g_sdl3_ime.window_id(window);
    }
    void restore_events() const noexcept {
        const auto &ime = g_sdl3_ime;
        if (!had_input) ime.set_event_enabled(Sdl3Ime::text_input, false);
        if (!had_editing) ime.set_event_enabled(Sdl3Ime::editing, false);
    }
    bool start(Sdl3Ime::Window *window) noexcept {
        if (!window) return false;
        ensure_sdl3_ime_filter();
        const auto &ime = g_sdl3_ime;
        window_id = ime.window_id(window);
        if (!window_id) return false;
        had_input = ime.event_enabled(Sdl3Ime::text_input);
        had_editing = ime.event_enabled(Sdl3Ime::editing);
        if (!had_input) ime.set_event_enabled(Sdl3Ime::text_input, true);
        if (!had_editing) ime.set_event_enabled(Sdl3Ime::editing, true);
        if (ime.input_active(window)) return true;
        started = ime.start_input(window);
        if (!started) {
            restore_events();
            window_id = 0;
        }
        return started;
    }
    void stop() const noexcept {
        if (!window_id) return;
        const auto &ime = g_sdl3_ime;
        // Focus can be lost or move to another window before the editor
        // closes. Never stop input on the new owner or a destroyed window.
        auto *window = ime.window_from_id(window_id);
        if (started && window) ime.stop_input(window);
        auto *focused = native_keyboard_focus();
        if (!focused || focused == window || !ime.input_active(focused)) restore_events();
    }
};

static void position_sdl_ime_area(const SDL_Rect &rect) {
    if (auto *window = native_keyboard_focus()) g_sdl3_ime.set_area(window, &rect, 0);
}
#else
// Native Linux IMEs own the candidate UI.
static bool native_ime_hooks_active() { return false; }
static void uninstall_native_ime_hooks() {}
static bool install_native_ime_hooks() { return true; }
static SDL_Window *native_keyboard_focus() noexcept { return SDL_GetKeyboardFocus(); }
static bool native_text_input_active() noexcept { return SDL_IsTextInputActive() == SDL_TRUE; }
struct NativeTextInputSession {
    bool started = false;
    bool owns(SDL_Window *) const noexcept { return started; }
    bool start(SDL_Window *) noexcept {
        SDL_StartTextInput();
        started = native_text_input_active();
        return started;
    }
    void stop() const noexcept { if (started) SDL_StopTextInput(); }
};
static void position_sdl_ime_area(const SDL_Rect &rect) { SDL_SetTextInputRect(&rect); }
#endif

static void position_native_ime(NativeString *target) {
    int mouse_x = 0;
    int mouse_y = 0;
#ifdef _WIN32
    if (!g_sdl3_ime.ready) return;
    if (!g_sdl3_ime.main_thread() || !native_keyboard_focus()) {
        // The simulation thread supplies only an identity for anchor changes.
        // The SDL thread never dereferences the editor's string.
        g_sdl3_ime_pending_target.store(target, std::memory_order_release);
        return;
    }
    const Uint32 buttons = native_sdl3_mouse_state(&mouse_x, &mouse_y);
#else
    const Uint32 buttons = SDL_GetMouseState(&mouse_x, &mouse_y);
#endif
    if (target != g_ime_text_target || (buttons & SDL_BUTTON_LMASK) != 0) {
        int window_width = 0;
        int window_height = 0;
        if (auto *window = native_keyboard_focus()) {
#ifdef _WIN32
            g_sdl3_ime.window_size(window, &window_width, &window_height);
#else
            SDL_GetWindowSize(window, &window_width, &window_height);
#endif
        }
        g_ime_text_rect.x = std::clamp(mouse_x, 0, std::max(0, window_width - 1));
        g_ime_text_rect.y = std::clamp(mouse_y, 0, std::max(0, window_height - 1));
        g_ime_text_rect.w = 1;
        g_ime_text_rect.h = 24;
        g_ime_text_target = target;
    }
    update_ime_popup_anchor(g_ime_text_rect);
    position_sdl_ime_area(g_ime_text_rect);
}

#ifdef _WIN32
// A game call can precede keyboard focus or arrive on its simulation
// thread. Finish it on the SDL thread without scheduling a callback that
// might outlive this reloadable core.
static void service_native_ime_requests() {
    if (!g_sdl3_ime_start_pending.load(std::memory_order_acquire) &&
            !g_sdl3_ime_pending_target.load(std::memory_order_acquire)) return;
    if (!g_sdl3_ime.ready || !g_sdl3_ime.main_thread()) return;
    auto *window = native_keyboard_focus();
    if (!window) return;
    const bool start = g_sdl3_ime_start_pending.exchange(false, std::memory_order_acq_rel);
    if (start) {
        NativeTextInputSession game;
        if (!game.start(window)) g_sdl3_ime_start_pending.store(true, std::memory_order_release);
    }
    auto *target = g_sdl3_ime_pending_target.exchange(nullptr, std::memory_order_acq_rel);
    if (!target && start) target = g_ime_text_target;
    if (target) position_native_ime(target);
}
#endif

static void dfcn_start_text_input() {
    NativeInputCallbackScope callback;
    g_native_ime_start_requests.fetch_add(1, std::memory_order_relaxed);
#ifdef _WIN32
    g_sdl3_ime_start_pending.store(true, std::memory_order_release);
    try { callback.call_native(service_native_ime_requests); } catch (...) {}
#else
    callback.call_native([] { SDL_StartTextInput(); });
    try {
        if (g_ime_text_target) position_native_ime(g_ime_text_target);
    } catch (...) {}
#endif
}

static void cleanup_native_ime_state() {
    if (!native_callbacks_idle() || native_ime_hooks_active()) return;
    g_ime_text_target = nullptr;
    g_ime_text_rect = {};
#ifdef _WIN32
    g_sdl3_ime_start_pending.store(false, std::memory_order_relaxed);
    g_sdl3_ime_pending_target.store(nullptr, std::memory_order_relaxed);
    g_sdl3_ime = {};
#endif
    std::lock_guard<std::mutex> lock(g_ime_popup_mutex);
    g_ime_popup_snapshot = {};
}
