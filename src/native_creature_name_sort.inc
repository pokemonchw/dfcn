// The native header action owns sort direction and priority. Only its Name
// comparator gets a different key, with the language latched per list when
// the user activates that header (including its native keyboard shortcut).
struct NativeCreatureSortRow {
    void *object;
    uint8_t kind; // 0 = unit, 1 = vermin item
};

struct NativeCreatureNameSortBinding {
    uintptr_t mouse_select_jump, keyboard_select_call, select;
    uintptr_t roster_sort, name_less, roster_destroy;
    uintptr_t creatures, name_comparator_table, item_name;
};

static constexpr const char *native_creature_sort_label = "Native creature roster name sort";
static NativeCallHook g_creature_sort_keyboard;
static NativeEntryHook g_creature_sort_mouse;
static NativeEntryHook g_creature_roster_sort, g_creature_name_less, g_creature_roster_destroy;
static uintptr_t g_creatures_interface = 0;
static uintptr_t g_creature_name_comparator_table = 0;
static void (*g_creature_select_sort)(uintptr_t, bool) = nullptr;
static void (*g_creature_sort_item_name)(void *, NativeString *, bool, int32_t) = nullptr;
static std::mutex g_creature_sort_mutex;
static std::unordered_set<uintptr_t> g_chinese_creature_rosters;

static bool native_creature_roster_owner(uintptr_t roster) {
    for (size_t depth = 0; roster && depth < 8; ++depth) {
        if (!native_history_copy(roster + 8, roster)) return false;
        if (roster == g_creatures_interface) return true;
    }
    return false;
}

static void native_creature_select_sort(uintptr_t button, bool extend) {
    NativeInputCallbackScope callback;
    try {
        uintptr_t roster = 0, comparator = 0, table = 0;
        if (native_history_copy(button + 0x198, comparator) && comparator &&
                native_history_copy(comparator, table) && table == g_creature_name_comparator_table &&
                native_history_copy(button + 0x158, roster) && native_creature_roster_owner(roster)) {
            std::lock_guard lock(g_creature_sort_mutex);
            if (g_overlay.translation_enabled()) g_chinese_creature_rosters.insert(roster);
            else g_chinese_creature_rosters.erase(roster);
        }
    } catch (...) {}
    callback.call_native([&] { g_creature_select_sort(button, extend); });
}

static void native_creature_roster_destroy(uintptr_t roster) {
    NativeInputCallbackScope callback;
    {
        std::lock_guard lock(g_creature_sort_mutex);
        g_chinese_creature_rosters.erase(roster);
    }
    const auto original = reinterpret_cast<void (*)(uintptr_t)>(g_creature_roster_destroy.original);
    callback.call_native([&] { original(roster); });
}

static std::string native_creature_sort_pinyin(std::string_view name) {
    const std::string normalized = normalize_search_pinyin(name);
    std::string key;
    for (size_t at = 0; at < normalized.size();) {
        const auto [codepoint, length] = *decode_utf8_at(normalized, at);
        if (const auto *reading = search_pinyin_readings(codepoint)) {
            const std::string_view readings(reading->readings);
            key.append(readings.substr(0, readings.find(' ')));
            // Compare whole syllables before advancing to the next character.
            key.push_back('\0');
        } else if (codepoint != 0x201c && codepoint != 0x201d) {
            key.append(normalized, at, length);
        }
        at += length;
    }
    return key;
}

static std::string native_creature_sort_key(const NativeCreatureSortRow &row) {
    if (!row.object) return {};
    const auto &identity = g_native_unit_identity_hooks;
    NativeSearchString output(identity.destroy);
    std::optional<std::string> target;
    if (row.kind == 1) {
        g_creature_sort_item_name(row.object, &output.value, false, -1);
        std::string_view source;
        if (native_string_view(&output.value, &source, 65536)) {
            TranslationStateScope translation;
            target = g_overlay.translate_item_caption_grammar(source);
        }
    } else {
        NativeUnitIdentityCall call;
        call.unit = reinterpret_cast<uintptr_t>(row.object);
        call.publish = false;
        {
            NativeUnitIdentityActiveScope scope(call);
            const auto format = reinterpret_cast<NativeUnitIdentityFormatFn>(identity.entries[4].original);
            format(row.object, &output.value, false);
        }
        target = finish_native_unit_identity_call<4>(call, &output.value, false, true);
        if (!target && !call.native_name.empty()) target = native_text_to_utf8(call.native_name);
    }
    if (target && !target->empty()) return native_creature_sort_pinyin(*target);
    std::string_view source;
    return native_string_view(&output.value, &source, 65536)
        ? native_creature_sort_pinyin(native_text_to_utf8(source)) : std::string{};
}

struct NativeCreatureSortKeys {
    std::array<std::unordered_map<void *, std::string>, 2> by_kind;

    const std::string &get(const NativeCreatureSortRow &row) {
        auto &keys = by_kind[row.kind];
        const auto found = keys.find(row.object);
        if (found != keys.end()) return found->second;
        return keys.emplace(row.object, native_creature_sort_key(row)).first->second;
    }
};

static thread_local NativeCreatureSortKeys *g_creature_sort_keys = nullptr;

static void *native_creature_roster_sort(uintptr_t roster, void *output) {
    NativeInputCallbackScope callback;
    bool chinese;
    {
        std::lock_guard lock(g_creature_sort_mutex);
        chinese = g_native_unit_identity_hooks.entries[4].original &&
            g_chinese_creature_rosters.contains(roster);
    }
    // Keep the last chosen comparison during native list rebuilds. The
    // overlay's language switch can redraw without altering the sort state.
    NativeCreatureSortKeys keys;
    struct Scope {
        NativeCreatureSortKeys *previous;
        ~Scope() { g_creature_sort_keys = previous; }
    } scope{std::exchange(g_creature_sort_keys, chinese ? &keys : nullptr)};
    const auto original = reinterpret_cast<void *(*)(uintptr_t, void *)>(g_creature_roster_sort.original);
    return callback.call_native([&] { return original(roster, output); });
}

static bool native_creature_name_less(const void *comparator,
        const NativeCreatureSortRow *left, const NativeCreatureSortRow *right) {
    const auto original = reinterpret_cast<bool (*)(const void *, const NativeCreatureSortRow *,
        const NativeCreatureSortRow *)>(g_creature_name_less.original);
    // The enclosing roster sort keeps the hook and its trampoline alive.
    if (g_creature_sort_keys && left->kind < 2 && right->kind < 2) {
        try {
            const auto &left_key = g_creature_sort_keys->get(*left);
            const auto &right_key = g_creature_sort_keys->get(*right);
            return left_key < right_key;
        } catch (...) {}
    }
    NativeInputCallbackScope callback;
    return callback.call_native([&] { return original(comparator, left, right); });
}

static bool native_creature_name_sort_active() {
    return g_creature_sort_mouse.active() || g_creature_sort_keyboard.active() ||
        g_creature_roster_sort.active() || g_creature_name_less.active() ||
        g_creature_roster_destroy.active();
}

static void uninstall_native_creature_name_sort() {
    if (!native_callbacks_idle()) return;
    g_creature_sort_mouse.uninstall(native_creature_sort_label);
    g_creature_sort_keyboard.uninstall(native_creature_sort_label);
    g_creature_roster_sort.uninstall(native_creature_sort_label);
    g_creature_name_less.uninstall(native_creature_sort_label);
    g_creature_roster_destroy.uninstall(native_creature_sort_label);
    if (native_creature_name_sort_active()) return;
    std::lock_guard lock(g_creature_sort_mutex);
    g_chinese_creature_rosters.clear();
}

static bool install_native_creature_name_sort() {
    if (g_creature_sort_mouse.installed && g_creature_sort_keyboard.installed) return true;
    if (native_creature_name_sort_active()) {
        uninstall_native_creature_name_sort();
        if (native_creature_name_sort_active()) return false;
    }
    const uintptr_t base = native_history_profile_base();
    if (!base) return false;
    // Native RVAs from the installed Steam and Classic images. The Creatures
    // object is the receiver of the native tab initializer in each image.
    constexpr NativeCreatureNameSortBinding bindings[] = {
        {0x3d055e, 0x3e2181, 0x3d0cc0, 0x1449a50, 0x14531a0, 0x1441bf0,
            0x18ce300, 0x17acd20, 0xc805f0},
        {0x3cdeee, 0x3dfb11, 0x3ce650, 0x1444780, 0x144ded0, 0x143c920,
            0x18c72d0, 0x17a64e0, 0xc7d3f0},
        {0x3cf90e, 0x3df761, 0x3d0030, 0x1445590, 0x144ec80, 0x143dee0,
            0x18c83d0, 0x17a7a30, 0xc7d140},
        {0x3cd2ae, 0x3dd101, 0x3cd9d0, 0x14402e0, 0x14499d0, 0x1438c30,
            0x18c23a0, 0x17a2360, 0xc79f60},
    };
    for (const auto &binding : bindings) {
        constexpr unsigned char header_action[] = {0x48,0x8b,0x4b,0x08,0x80,0xe2,0x01,0xe8};
        unsigned char observed[sizeof(header_action)]{};
        uintptr_t compare_slot = 0;
        if (!native_history_copy_bytes(base + binding.keyboard_select_call - 7, observed, sizeof(observed)) ||
                std::memcmp(header_action, observed, sizeof(observed)) != 0 ||
                !native_history_copy(base + binding.name_comparator_table + 16, compare_slot) ||
                compare_slot != base + binding.name_less) continue;

        const auto address = [base](uintptr_t rva) { return reinterpret_cast<unsigned char *>(base + rva); };
        g_creatures_interface = base + binding.creatures;
        g_creature_name_comparator_table = base + binding.name_comparator_table;
        g_creature_select_sort = reinterpret_cast<decltype(g_creature_select_sort)>(address(binding.select));
        g_creature_sort_item_name = reinterpret_cast<decltype(g_creature_sort_item_name)>(address(binding.item_name));
        const auto select = reinterpret_cast<const void *>(&native_creature_select_sort);
        const std::vector<NativeCall> keyboard_calls{{binding.keyboard_select_call, binding.select, select}};
        std::vector<unsigned char> mouse_jump{0xe9, 0, 0, 0, 0};
        const int32_t delta = static_cast<int32_t>(binding.select - binding.mouse_select_jump - mouse_jump.size());
        std::memcpy(mouse_jump.data() + 1, &delta, sizeof(delta));

        const bool installed = g_creature_roster_destroy.prepare(address(binding.roster_destroy),
                {0x48,0x89,0x5c,0x24,0x08,0x48,0x89,0x74,0x24,0x10},
                reinterpret_cast<const void *>(&native_creature_roster_destroy), {}, native_creature_sort_label) &&
            g_creature_name_less.prepare(address(binding.name_less),
                {0x40,0x53,0x48,0x81,0xec,0xa0,0x00,0x00,0x00},
                reinterpret_cast<const void *>(&native_creature_name_less), {}, native_creature_sort_label) &&
            g_creature_roster_sort.prepare(address(binding.roster_sort),
                {0x48,0x89,0x5c,0x24,0x18,0x55,0x56,0x57,0x41,0x54},
                reinterpret_cast<const void *>(&native_creature_roster_sort), {}, native_creature_sort_label) &&
            // The mouse handler has restored its stack before tail-jumping to
            // the same selector called by the hotkey. Keep that jump ABI so
            // both inputs latch the language and native initialization can
            // still select its default sort directly.
            g_creature_sort_mouse.prepare(address(binding.mouse_select_jump),
                mouse_jump, select, {{1, 5, base + binding.select}},
                native_creature_sort_label) &&
            g_creature_roster_destroy.install(native_creature_sort_label) &&
            g_creature_name_less.install(native_creature_sort_label) &&
            g_creature_roster_sort.install(native_creature_sort_label) &&
            g_creature_sort_keyboard.install(base, keyboard_calls, native_creature_sort_label) &&
            g_creature_sort_mouse.install(native_creature_sort_label);
        if (!installed) uninstall_native_creature_name_sort();
        return installed;
    }
    report_native_patch_error("WARN", native_creature_sort_label, "Native sort binding is unavailable");
    return true;
}
