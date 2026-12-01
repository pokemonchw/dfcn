// Each record is an English widget draw and its translated ink, with the
// horizontal slice still exposed after the mod painted its other widgets.
// Both sides of a popup keep the same complete text and the same origin.
std::vector<SDL_Rect> realms_fields;
if (const auto *frame = native_dfhack_layer_read_storage(); frame && extensions::enabled()) {
    for (const auto &batch : frame->realms_draws) {
        std::string_view bytes(batch);
        const auto u16 = [&]() {
            const int n = static_cast<unsigned char>(bytes[0]) |
                (static_cast<unsigned char>(bytes[1]) << 8);
            bytes.remove_prefix(2);
            return n;
        };
        const auto string_field = [&](std::string_view &out) {
            if (bytes.size() < 2) return false;
            const size_t n = u16();
            if (n > bytes.size()) return false;
            out = bytes.substr(0, n);
            bytes.remove_prefix(n);
            return true;
        };
        while (bytes.size() >= 10) {
            const int x = static_cast<int16_t>(u16()), y = static_cast<int16_t>(u16());
            const int left = u16(), right = u16();
            const unsigned mode = static_cast<unsigned char>(bytes[0]);
            const unsigned pen = static_cast<unsigned char>(bytes[1]);
            bytes.remove_prefix(2);
            std::string_view source, target, colors;
            if (!string_field(source) || !string_field(target) || !string_field(colors)) break;
            if (y < 0 || y >= gps_->dimy || (only_y >= 0 && only_y != y) ||
                    source.empty() || source.size() > 2000 || left < x || right <= left ||
                    right > gps_->dimx || right - x > static_cast<int>(source.size())) continue;
            // Read only this submitted interval. Discard a stale draw if
            // another overlay has since replaced its English source.
            auto slice = source.substr(left - x, right - left);
            if (screen_rows[y].compare(left, slice.size(), slice) != 0) continue;
            realms_fields.push_back({left, y, right - left, 1});
            screen_rows[y].replace(left, right - left, right - left, ' ');
            if (mode == 3) continue; // The widget owns this untranslated English field.
            auto translation = mode == 2 ? exact_literal_translation(source)
                : std::optional<std::string>(target);
            if (!translation) continue;
            Match field{left, y, right - left, kDfhackHotkeysHintRule,
                std::move(*translation), std::string(slice)};
            field.layout_x = std::max(0, x);
            field.layout_length = static_cast<int>(source.size());
            field.layout_left = mode == 0;
            const int tw = gps_->tile_pixel_x, th = gps_->tile_pixel_y;
            const int ox = (gps_->screen_pixel_x - gps_->dimx * tw) / 2;
            const int oy = (gps_->screen_pixel_y - gps_->dimy * th) / 2;
            field.layout_native_clip = SDL_Rect{ox + left * tw, mode ? 0 : oy + y * th,
                (right - left) * tw, mode ? gps_->screen_pixel_y : th};
            const auto rgb = [&](unsigned index) {
                const auto *c = gps_->uccolor[index];
                return (c[0] << 16) | (c[1] << 8) | c[2];
            };
            if (pen < 16) field.layout_foreground_rgb = rgb(pen);
            if (!colors.empty() && pen < 16) {
                for (unsigned char color : colors)
                    field.layout_glyph_foreground_rgb.push_back(rgb(color < 16 ? color : pen));
            }
            result.push_back(std::move(field));
        }
    }
}
