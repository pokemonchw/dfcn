static constexpr char kNativeGameInfoFilename[] = "dfcn-game-info.txt";

static std::string native_game_info_version() {
    const auto screen = native_current_viewscreen();
    std::string version;
    if (native_history_object_is(screen, "viewscreen_titlest") &&
            native_history_copy_string(native_history_object_member(
                screen, "viewscreen_titlest", "str_version", 32), version) &&
            !version.empty()) return version;

#ifdef _WIN32
    // In the identified PE images the title constructor copies this literal
    // into viewscreen_titlest::str_version. It is optional export data.
    const auto base = native_history_profile_base();
    const auto edition = native_pe_edition();
    const uintptr_t rva = native_pe_expanded_ui() ? (native_pe_classic() ? 0x1633b38 : 0x1639d80)
        : native_pe_5317() ? (native_pe_classic_5317() ? 0x162fb80 : 0x1634b0c)
        : edition == 1 ? 0x1618dfc : edition == 2 ? 0x1613c20 : 0;
    std::array<char, 32> literal{};
    if (base && rva && native_history_copy(base + rva, literal)) {
        const auto end = std::find(literal.begin(), literal.end(), '\0');
        const std::string_view value(literal.data(), end - literal.begin());
        if (end != literal.end() && !value.empty() && value.front() >= '0' && value.front() <= '9' &&
                value.find('.') != std::string_view::npos && value.find_first_not_of(
                    "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz.-") == std::string_view::npos)
            return std::string(value);
    }
#endif

    // The game's bundled release notes put the installed release first.
    std::ifstream notes(runtime::game_directory() / "release notes.txt");
    constexpr std::string_view prefix = "Release notes for ";
    for (std::string line; std::getline(notes, line);) {
        if (!std::string_view(line).starts_with(prefix)) continue;
        const auto end = line.find_first_of(" (:\r", prefix.size());
        return line.substr(prefix.size(), end - prefix.size());
    }
    return "无法读取";
}

static bool native_game_info_mod_text(const NativeBorrowedVector<uintptr_t> &entries,
        size_t index, std::string &value) {
    if (!native_history_copy_string(native_history_vector_at(entries, index), value)) return false;
    std::vector<uint32_t> codepoints;
    if (!decode_utf8(value, codepoints)) value = native_text_to_utf8(value);
    std::replace(value.begin(), value.end(), '\r', ' ');
    std::replace(value.begin(), value.end(), '\n', ' ');
    return true;
}

static std::optional<std::string> native_game_info_mods() {
    constexpr uintptr_t world_reference = 0x23d14f0;
    uintptr_t world_data = 0;
    if (!native_history_copy(native_history_global(world_reference + 0x11a668), world_data))
        return std::nullopt;
    if ((!world_data && !native_arena_map_screen()) ||
            native_history_object_is(native_current_viewscreen(), "viewscreen_titlest"))
        return "当前未加载世界。\r\n";

    // These parallel vectors belong to world.object_loader in the live game.
    NativeBorrowedVector<uintptr_t> ids, names, display_versions;
    NativeBorrowedVector<int32_t> numeric_versions;
    if (!native_history_read_vector(native_history_global(world_reference + 0x26d570), ids) ||
            !native_history_copy(native_history_global(world_reference + 0x26d588), numeric_versions) ||
            !numeric_versions.valid(1u << 24) ||
            !native_history_read_vector(native_history_global(world_reference + 0x26d5f0), names) ||
            !native_history_read_vector(native_history_global(world_reference + 0x26d608), display_versions) ||
            ids.size() != names.size() || ids.size() != display_versions.size() ||
            ids.size() != numeric_versions.size()) return std::nullopt;
    if (!ids.size()) return "无。\r\n";

    std::ostringstream list;
    for (size_t i = 0; i < ids.size(); ++i) {
        std::string id, name, version;
        int32_t numeric_version = 0;
        if (!native_game_info_mod_text(ids, i, id) || id.empty() ||
                !native_game_info_mod_text(names, i, name) ||
                !native_game_info_mod_text(display_versions, i, version) ||
                !native_history_copy(reinterpret_cast<uintptr_t>(numeric_versions.begin) +
                    i * sizeof(numeric_version), numeric_version)) return std::nullopt;
        list << i + 1 << ". ";
        if (!name.empty() && name != id) list << name << ' ';
        list << '[' << id << "]  版本 "
            << (version.empty() ? std::to_string(numeric_version) : version) << "\r\n";
    }
    return std::move(list).str();
}

static bool native_game_info_export(std::string &message, std::string &filename) try {
    const auto version = native_game_info_version();
    const auto mods = native_game_info_mods();
    const auto path = runtime::game_directory() / kNativeGameInfoFilename;
#ifdef _WIN32
    const auto pid = GetCurrentProcessId();
#else
    const auto pid = getpid();
#endif
    auto pending = path;
    pending += "." + std::to_string(pid) + ".tmp";
    std::ofstream output(pending, std::ios::binary | std::ios::trunc);
    output << "\xef\xbb\xbf" << "游戏版本：" << version << "\r\n"
        << "汉化版本：" << translation_binary_version() << "\r\n\r\n"
        << "当前游戏生效的 Mod（按加载顺序）\r\n"
        << (mods ? *mods : "无法读取当前游戏的 Mod 列表。\r\n");
    output.close();
    std::error_code error;
    if (output) fs::rename(pending, path, error);
    if (!output || error) {
        const std::string reason = output ? error.message() : "write failed";
        fs::remove(pending, error);
        log_line("ERROR", "Game info export: " + runtime::utf8(path) + ": " + reason);
        message = "无法写入游戏信息文件";
        return false;
    }
    filename = kNativeGameInfoFilename;
    message = mods ? "已输出游戏信息" : "已输出游戏信息，Mod 列表无法读取";
    return true;
} catch (const std::exception &error) {
    log_line("ERROR", std::string("Game info export: ") + error.what());
    message = "游戏信息导出失败";
    return false;
}
