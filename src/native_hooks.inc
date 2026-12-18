// One capture/input policy and one hook lifecycle. Native adapters only bind
// symbols, ABI layouts, call sites and operating-system interfaces.
#include "native_text_abi.h"
#include "native_identity_translation_jobs.inc"
#include "native_text_capture.inc"
#include "native_text_input.inc"
#include "native_arena_adapter.inc"
#include "native_code_patch.inc"
#ifndef _WIN32
#include "native_inline_observer_elf.inc"
#endif
#include "native_image_adapter.inc"
#include "native_stone_use_guard.inc"
static bool capture_native_history_page_event(int32_t id, NativeHistoryEventData &parent);
static bool capture_native_history_page_program(uintptr_t program, NativeHistoryEventData &data, int32_t mode = 2);
static bool capture_native_history_page_item(const std::vector<int32_t> &tuple,
    NativeHistoryEventData &data, std::string_view role, int32_t count = 1, int32_t item_id = -1);
static bool capture_native_history_subject_item_labels(NativeHistoryEventData &data);
static bool native_history_site_type(uintptr_t site, NativeHistoryEventData &out,
    const std::string &prefix);
static bool native_history_war_selection(uintptr_t collection, int32_t &category,
    int32_t &index, int32_t &count);
#include "native_history_names.inc"
#include "native_save_name_hooks.inc"
#include "native_ui_semantics_elf.inc"
#include "native_workshop_names.inc"
#include "native_world_artifact_cache.inc"
#include "native_announcement_history.inc"
#include "native_fortress_alert_sources.inc"
#include "native_history_page_adapter.inc"
#include "native_character_kinship.inc"
#include "native_history_event.inc"
#include "native_performance_choice.inc"
#include "native_history_relationships.inc"
#include "native_history_page.inc"
#include "native_history_collection_page.inc"
#include "native_history_capture.inc"
#include "native_dfhack_raw_creatures.inc"
#include "native_history_hooks.inc"
#include "native_announcement_log_event_sources.inc"
#include "native_fortress_map_hud.inc"
#include "native_stockpile_settings.inc"
#include "native_work_order_shops.inc"
#include "native_work_order_conditions.inc"
#include "native_workshop_task_capture.inc"
#include "native_slab_memorial.inc"
#include "native_arena_tree_capture.inc"
#include "native_workshop_choice_capture.inc"
#include "native_caravan_picker.inc"
#include "native_adventure_belief_source.inc"
#include "native_adventure_belief_choices.inc"
#include "native_announcement_popup.inc"
#include "native_adventure_quest_source.inc"
#include "native_mod_details.inc"
#include "native_embark_reclaim_history.inc"
#include "native_ime_adapter.inc"
#ifdef _WIN32
static NativeString *native_burrow_edit_target();
static NativeString *native_burrow_edit_draw(uintptr_t caller, const graphicst *graphics,
    const NativeString *source, int &width);
#endif
#include "native_input_hooks.inc"
#include "native_mouse_click.inc"
#include "native_search_binding.inc"
#include "native_search_descriptors.inc"
#include "native_arena_tree_search_hooks.inc"
#include "name_editor_search.inc"
#include "native_item_search_hooks.inc"
#include "native_stocks_search_hooks.inc"
#include "native_unit_search_hooks.inc"
#include "native_unit_identity_hooks.inc"
#ifdef _WIN32
#include "native_creature_name_sort.inc"
#endif
#include "native_fortress_zone_capture.inc"
#include "native_justice_organizations.inc"
#include "native_justice_plots.inc"
#include "native_squad_name_hooks.inc"
#include "native_adventure_charge_hooks.inc"
#include "native_adventure_introduction.inc"
#include "native_overview_event_hooks.inc"
#include "native_legends_search_hooks.inc"
#include "native_workshop_search_hooks.inc"
#include "native_material_search_hooks.inc"
#include "native_stockpile_search_hooks.inc"
#include "native_symbol_search_hooks.inc"
#include "native_conversation_search_hooks.inc"
#include "native_journal_search_hooks.inc"
#include "native_item_picker_search_hooks.inc"
#include "native_kitchen_search_hooks.inc"
#include "native_justice_search_hooks.inc"
#include "native_justice_actor_capture.inc"
#include "native_job_details_search_hooks.inc"
#include "native_adventure_barter_search_hooks.inc"
#include "native_construction_search_hooks.inc"
#include "native_caption_hooks.inc"
#include "native_adventure_home_source.inc"
#include "native_adventure_personality_source.inc"
#include "native_character_relations.inc"
#include "native_overview_quote_hooks.inc"
#include "native_paragraph_hooks.inc"
#include "native_trade_paragraph_hooks.inc"
#include "native_journal_event_hooks.inc"
#include "native_journal_artifact_hooks.inc"
#include "native_trade_item_fields.inc"
#include "native_trade_item_hooks.inc"
#ifdef _WIN32
#include "native_recenter_capture.inc"
#include "fortress_burrow_selector.inc"
#endif
#include "native_workshop_recipe_hooks.inc"
#include "native_rich_hooks.inc"
#include "native_adventure_hover_hooks.inc"
#include "native_announcement_hooks.inc"
#include "native_dfhack_profile_pe.inc"
#include "native_dfhack_elf.inc"
#include "native_dfhack_layer_present.inc"
#include "native_ui_cache_context.inc"
#include "native_help_layer_render.inc"
#ifdef _WIN32
#include "native_fortress_popup_layer.inc"
#endif
#include "native_resolution_layer_render.inc"
#include "native_tooltip_layer_render.inc"
#include "native_notification_layer_render.inc"
#include "native_petition_layer_render.inc"
#include "native_announcement_log_layer_render.inc"
#include "native_info_layer_render.inc"
#include "native_character_layer_render.inc"
#include "native_stocks_layer_render.inc"
#include "native_display_layer_render.inc"
#include "native_squads_layer_render.inc"
#include "native_reports_layer_render.inc"
#include "native_pause_layer_render.inc"
#include "native_worldgen_layer_render.inc"
#include "native_topbar_layer_render.inc"
#include "native_petitions_layer_render.inc"
#include "native_designation_layer_render.inc"
#include "native_map_hover_layer_render.inc"
#include "native_embark_civilization_layer_render.inc"
#include "native_map_layer_render.inc"
#include "native_dfhack_render_layers.inc"
#include "native_dfhack_capture_hooks.inc"
#include "native_dfhack_graphics_ownership.inc"
#include "native_dfhack_item_print_ticket.h"
#include "native_dfhack_console_hooks.inc"
#include "native_dfhack_lua_output_hooks.inc"
#include "native_dfhack_sitemap_hooks.inc"
#ifdef _WIN32
#include "native_sdl3_video.inc"
#endif
#include "native_dfhack_messagebox_hooks.inc"
#include "native_dfhack_texture_hooks.inc"
#include "native_dfhack_prompt_hooks.inc"
#include "native_dfhack_stonesense_hooks.inc"
#include "native_render_resources.inc"

static NativeProcessGuard g_process_instance_guard{NativeGuardRole::Core};
static bool acquire_process_instance_guard() { return g_process_instance_guard.acquire(log_line); }
static void release_process_instance_guard() { g_process_instance_guard.release(); }

static std::vector<NativeImportHook> g_render_hooks;
#ifdef _WIN32
#include "native_sdl3_game.inc"
#endif
#include "native_render_profile.inc"

static bool install_sdl_hooks() {
    [[maybe_unused]] NativePatchMappingScope mapping_scope;
    const std::pair<const char *, bool (*)()> stages[] = {
        {"SDL binding discovery", native_prepare_render_bindings},
        {"Native graphics buffer ownership", install_native_dfhack_graphics_ownership},
        {"Stone economic-use bounds guard", install_native_stone_use_guard},
        {"Native left-click delivery", install_native_mouse_click_hook},
        {"Unicode input and search", install_native_input_hooks},
        {"Translated Arena tree search", install_native_arena_tree_search_hook},
        {"Translated item search", install_native_item_search_hook},
        {"Translated Stocks search", install_native_stocks_search_hook},
        {"Translated unit search", install_native_unit_search_hook},
        {"Native unit identity fields", install_native_unit_identity_hooks},
#ifdef _WIN32
        {"Native creature roster name sort", install_native_creature_name_sort},
#endif
        {"Native authored squad names", install_native_squad_name_hooks},
        {"Native save-list name slots", install_native_save_name_hook},
        {"Native adventure charge fields", install_native_adventure_charge_hooks},
        {"Native adventure introduction error text", install_native_adventure_introduction_hooks},
        {"Native overview event source", install_native_overview_event_hooks},
        {"Translated Legends search", install_native_legends_search_hook},
        {"Translated workshop search", install_native_workshop_search_hook},
        {"Translated task and work-order material search", install_native_material_search_hook},
        {"Translated stockpile search", install_native_stockpile_search_hook},
        {"Translated image creator search", install_native_symbol_search_hook},
        {"Conversation keyword search", install_native_conversation_search_hook},
        {"Adventure journal search", install_native_journal_search_hook},
        {"Translated display, hauling and trade search", install_native_item_picker_search_hook},
        {"Translated Kitchen search", install_native_kitchen_search_hook},
        {"Translated counterintelligence search", install_native_justice_search_hook},
        {"Complete counterintelligence actor fields", install_native_justice_actor_capture_hook},
        {"Translated task-detail search", install_native_job_details_search_hook},
        {"Translated adventure barter search", install_native_adventure_barter_search_hook},
        {"Translated construction material search", install_native_construction_search_hook},
        {"Complete caption capture", install_native_caption_hooks},
        {"Character kinship captions", install_native_character_relations_hook},
        {"Native overview quote draw", install_native_overview_quote_hooks},
        {"Complete paragraph capture", install_native_paragraph_hook},
        {"Complete trade reply capture", install_native_trade_paragraph_hooks},
        {"Complete journal event source", install_native_journal_event_hooks},
        {"Trade item memory capture", install_native_trade_item_hooks},
#ifdef _WIN32
        {"Recenter follow captions", install_recenter_follow_hooks},
#endif
        {"Complete workshop requirement capture", install_native_workshop_recipe_hooks},
        {"Rich-text capture", install_native_rich_hooks},
        {"Native attribute and skill tooltip layer", install_native_adventure_hover_hook},
        {"Complete announcement capture", install_native_announcement_hook},
        {"Native history event capture", install_native_history_hooks},
        {"Native tutorials and help layer", install_native_help_layer_hook},
        {"Native resolution selector layer", install_native_resolution_layer_hook},
        {"Native fortress management layer", install_native_info_layer_hook},
        {"Native character sheet layer", install_native_character_layer_hook},
#ifdef _WIN32
        {"Native fortress announcement modal layer", install_native_fortress_popup_layer_hook},
#endif
        {"Native Stocks layer", install_native_stocks_layer_hook},
        {"Native display item assignment layer", install_native_display_layer_hook},
        {"Native fortress Squads layer", install_native_squads_layer_hook},
        {"Native announcements and report tabs layer", install_native_reports_layer_hook},
        {"Native Escape menu layer", install_native_pause_layer_hook},
        {"Native world generation layer", install_native_worldgen_layer_hook},
        {"Native map layer", install_native_map_layer_hook},
        {"Native fortress top bar layer", install_native_topbar_layer_hook},
        {"Native accepted petition detail layer", install_native_petition_layer_hook},
        {"Native accepted petitions layer", install_native_petitions_layer_hook},
        {"Native designation tools layer", install_native_designation_layer_hook},
        {"Native map hover list layer", install_native_map_hover_layer_hook},
        {"Native embark civilization layer", install_native_embark_civilization_layer_hook},
        {"Optional fortress riding module", install_native_riding_hook},
    };
    for (const auto &[label, install] : stages) {
        if (!install()) {
            report_native_patch_error("ERROR", label, "core initialization stopped at this stage");
            return false;
        }
    }
    // DFHack may be loaded after this core. Present retries this optional
    // observer until its exported tile hook is available.
    (void)install_native_dfhack_texture_hook();
    (void)install_native_dfhack_render_layers();
    (void)install_native_dfhack_capture_hook();
    (void)install_native_dfhack_console_hook();
    (void)install_native_dfhack_lua_output_hook();
    (void)install_native_dfhack_sitemap_hook();
    (void)install_native_dfhack_messagebox_hook();
    (void)install_native_dfhack_prompt_hook();
    (void)install_native_dfhack_stonesense_hook();
    for (auto &hook : g_render_hooks) {
        if (!hook.install("Game SDL import")) return false;
    }
    g_copy_hook_active = true;
    g_legends_mouse_hook_active = true;
    log_line("INFO", "Enabled shared text capture, Unicode search, glyph suppression and mouse mapping");
    return true;
}

static void uninstall_sdl_hooks() {
    uninstall_native_save_name_hook();
    uninstall_native_riding_hook();
    [[maybe_unused]] NativePatchMappingScope mapping_scope;
    uninstall_native_petition_layer_hook();
    uninstall_native_embark_civilization_layer_hook();
    uninstall_native_topbar_layer_hook();
    uninstall_native_petitions_layer_hook();
    uninstall_native_designation_layer_hook();
    uninstall_native_map_hover_layer_hook();
    uninstall_native_map_layer_hook();
    uninstall_native_worldgen_layer_hook();
    uninstall_native_pause_layer_hook();
    uninstall_native_reports_layer_hook();
    uninstall_native_squads_layer_hook();
    uninstall_native_stocks_layer_hook();
    uninstall_native_display_layer_hook();
    uninstall_native_info_layer_hook();
    uninstall_native_character_layer_hook();
#ifdef _WIN32
    uninstall_native_fortress_popup_layer_hook();
#endif
    uninstall_native_resolution_layer_hook();
    uninstall_native_help_layer_hook();
    uninstall_native_dfhack_sitemap_hook();
    release_native_dfhack_ime();
    uninstall_native_dfhack_lua_output_hook();
    uninstall_native_dfhack_stonesense_hook();
    uninstall_native_dfhack_prompt_hook();
    uninstall_native_dfhack_messagebox_hook();
    uninstall_native_dfhack_texture_hook();
    uninstall_native_dfhack_console_hook();
    uninstall_native_dfhack_render_layers();
    uninstall_native_dfhack_capture_hook();
    release_native_dfhack_layer_target();
    uninstall_native_dfhack_graphics_ownership();
    g_legends_mouse_hook_active = false;
    for (auto it = g_render_hooks.rbegin(); it != g_render_hooks.rend(); ++it)
        it->uninstall("Game SDL import");
    g_copy_hook_active = !g_render_hooks.empty() && g_render_hooks.front().active();
    uninstall_native_history_hooks();
    uninstall_native_announcement_hook();
    uninstall_native_adventure_hover_hook();
    uninstall_native_rich_hooks();
    uninstall_native_workshop_recipe_hooks();
    uninstall_native_trade_paragraph_hooks();
    uninstall_native_journal_event_hooks();
#ifdef _WIN32
    if (native_callbacks_idle()) g_recenter_calls.uninstall("Recenter follow captions");
#endif
    uninstall_native_trade_item_hooks();
    uninstall_native_paragraph_hook();
    uninstall_native_overview_quote_hooks();
    uninstall_native_character_relations_hook();
    uninstall_native_caption_hooks();
    if (!native_caption_hooks_active()) native_notification_release_layer();
    uninstall_native_construction_search_hook();
    uninstall_native_adventure_barter_search_hook();
    uninstall_native_job_details_search_hook();
    uninstall_native_justice_search_hook();
    uninstall_native_justice_actor_capture_hook();
    uninstall_native_kitchen_search_hook();
    uninstall_native_item_picker_search_hook();
    uninstall_native_conversation_search_hook();
    uninstall_native_journal_search_hook();
    uninstall_native_symbol_search_hook();
    uninstall_native_stockpile_search_hook();
    uninstall_native_material_search_hook();
    uninstall_native_workshop_search_hook();
    uninstall_native_legends_search_hook();
    uninstall_native_unit_search_hook();
    uninstall_native_overview_event_hooks();
    uninstall_native_adventure_introduction_hooks();
    uninstall_native_adventure_charge_hooks();
#ifdef _WIN32
    uninstall_native_creature_name_sort();
#endif
    uninstall_native_unit_identity_hooks();
    clear_native_unit_identities();
    uninstall_native_squad_name_hooks();
    uninstall_native_stocks_search_hook();
    uninstall_native_item_search_hook();
    uninstall_native_arena_tree_search_hook();
    uninstall_native_input_hooks();
    g_native_mouse_click_hook.uninstall();
    g_native_stone_use_guard.uninstall();
}

static bool native_hooks_detached() {
    return !native_riding_hooks_active() && std::none_of(g_render_hooks.begin(), g_render_hooks.end(),
                       [](const auto &hook) { return hook.active(); }) &&
        !native_dfhack_capture_hook_active() &&
        !native_dfhack_render_layers_active() &&
        !native_dfhack_graphics_ownership_active() &&
        !native_help_layer_hook_active() &&
        !native_resolution_layer_hook_active() &&
        !native_map_layer_hook_active() &&
        !native_topbar_layer_hook_active() &&
        !native_petition_layer_hook_active() &&
        !native_petitions_layer_hook_active() &&
        !native_embark_civilization_layer_hook_active() &&
        !native_info_layer_hook_active() &&
        !native_character_layer_hook_active() &&
#ifdef _WIN32
        !g_native_fortress_popup_hook.active() &&
#endif
        !native_stocks_layer_hook_active() &&
        !native_display_layer_hook_active() &&
        !native_squads_layer_hook_active() &&
        !native_designation_layer_hook_active() &&
        !native_map_hover_layer_hook_active() &&
        !native_reports_layer_hook_active() &&
        !native_pause_layer_hook_active() &&
        !native_worldgen_layer_hook_active() &&
        !native_dfhack_console_hook_active() &&
        !native_dfhack_lua_output_hook_active() &&
        !native_dfhack_sitemap_hook_active() &&
        !native_dfhack_messagebox_hook_active() &&
        !native_dfhack_texture_hook_active() &&
        !native_dfhack_prompt_hook_active() &&
        !native_dfhack_stonesense_hook_active() &&
        !g_native_stone_use_guard.active() &&
        !g_native_mouse_click_hook.active() &&
        !native_history_hooks_active() && !native_announcement_hook_active() && !native_adventure_hover_hook_active() &&
        !native_rich_hooks_active() && !native_paragraph_hooks_active() &&
        !native_trade_paragraph_hooks_active() &&
        !native_journal_event_hooks_active() &&
        !native_trade_item_hooks_active() &&
#ifdef _WIN32
        !g_recenter_calls.active() &&
#endif
        !native_workshop_recipe_hooks_active() &&
        !native_caption_hooks_active() && !native_conversation_search_hook_active() &&
        !native_character_relations_hook_active() &&
        !native_overview_quote_hooks_active() &&
        !native_journal_search_hook_active() &&
        !native_save_name_hook_active() && !native_item_picker_search_hook_active() &&
        !native_kitchen_search_hook_active() &&
        !native_justice_search_hook_active() &&
        !native_justice_actor_capture_hook_active() &&
        !native_job_details_search_hook_active() &&
        !native_adventure_barter_search_hook_active() &&
        !native_construction_search_hook_active() &&
        !native_item_search_hook_active() &&
        !native_stocks_search_hook_active() &&
        !native_unit_search_hook_active() &&
#ifdef _WIN32
        !native_creature_name_sort_active() &&
#endif
        !native_unit_identity_hooks_active() &&
        !native_squad_name_hooks_active() &&
        !native_adventure_charge_hooks_active() &&
        !native_adventure_introduction_hooks_active() &&
        !native_overview_event_hooks_active() &&
        !native_legends_search_hook_active() &&
        !native_workshop_search_hook_active() &&
        !native_material_search_hook_active() &&
        !native_stockpile_search_hook_active() &&
        !native_symbol_search_hook_active() &&
        !native_arena_tree_search_hook_active() &&
        !native_input_hooks_active();
}

static bool native_can_shutdown() {
    if (g_native_hook_thread != std::thread::id{} &&
        g_native_hook_thread != std::this_thread::get_id()) {
        log_line("ERROR", "Core shutdown must run on its SDL thread");
        return false;
    }
    return true;
}

static void request_native_process_exit() noexcept {
    if (g_native_process_exiting.exchange(true, std::memory_order_acq_rel)) return;
#ifdef _WIN32
    g_native_dfhack_render_enabled.store(false, std::memory_order_release);
    g_native_dfhack_render_retiring.store(true, std::memory_order_release);
    g_native_dfhack_graphics_ownership_ready.store(false, std::memory_order_release);
#endif
    // This is the simulation's QUIT boundary, before DFHack shuts down its
    // console/plugins. Stop accepting work without joining or freeing any
    // callback-owned arrays, catalogs, fonts, textures or native interposes.
    g_native_identity_translation_jobs.request_stop();
    g_native_announcement_log_translation_service.request_stop();
    g_render_workers.request_stop();
    try { g_overlay.request_dfhack_translation_stop(); } catch (...) {}
}

static bool stop_reloadable_core() {
    if (!native_can_shutdown()) return false;
    // Hook retirement can defer until a later DFHack update, but normal game
    // shutdown has already stopped that update loop. Stop our owned-snapshot
    // workers even when live callbacks require the core to remain mapped;
    // otherwise DLL teardown destroys their waiters while they are still asleep.
    // Join without the translation lock and retain catalogs/fonts until every
    // native callback has detached. Retiring captures reject new queued jobs.
    stop_native_identity_translation_jobs();
    // Process exit skips Overlay::shutdown(). Join the announcement threads
    // here so their static std::thread objects are safe to destroy.
    g_native_announcement_log_translation_service.stop_workers();
    g_render_workers.shutdown();
    g_overlay.stop_dfhack_translation_worker();
    // Process exit has no future DFHack suspension context for retiring links.
    // Native shutdown still owns cleanup callbacks and renderer arrays. Leave
    // their core image/resources mapped for the process to reclaim instead of
    // running the hot-reload teardown against an already stopped DFHack Core.
    if (g_native_process_exiting.load(std::memory_order_acquire)) return false;
    uninstall_sdl_hooks();
    if (!native_hooks_detached() || !native_callbacks_idle()) {
        log_line("ERROR", "Core remains resident because callbacks could not be detached");
        return false;
    }
    native_settings_menu_release();
    native_mouse_coordinates_release();
    native_map_preview_release();
    native_journal_release();
    native_riding_release();
    if (g_plugin_active.load()) {
        g_native_squads_overlay.release_native_squads_resources();
        release_native_character_language_resources();
        g_overlay.shutdown();
        g_plugin_active.store(false);
    }
    {
        std::lock_guard<std::mutex> lock(g_ime_popup_mutex);
        g_ime_popup_snapshot = {};
    }
    native_cleanup();
    g_native_hook_thread = {};
    g_real_present = nullptr;
    g_real_copy = nullptr;
    g_real_get_mouse_state = nullptr;
    release_process_instance_guard();
    return true;
}
