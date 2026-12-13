// Coordinates and text come from each widget's painter. Popup fields belong
// exclusively to its own surface; page fields retain the complete line underneath.
std::vector<SDL_Rect> realms_fields;
std::vector<uint8_t> realms_owned;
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
        uint16_t popup_id = 0;
        if (bytes.starts_with("D4") && bytes.size() >= 4) {
            bytes.remove_prefix(2);
            popup_id = static_cast<uint16_t>(u16());
        }
        while (bytes.size() >= 10) {
            const int x = static_cast<int16_t>(u16()), y = static_cast<int16_t>(u16());
            const int left = u16(), right = u16();
            const unsigned mode = static_cast<unsigned char>(bytes[0]);
            const unsigned pen = static_cast<unsigned char>(bytes[1]);
            bytes.remove_prefix(2);
            std::string_view source, target, colors;
            if (!string_field(source) || !string_field(target) || !string_field(colors)) break;
            if (y < 0 || y >= gps_->dimy || right <= left || right > gps_->dimx) continue;
            if (!popup_id) {
                if (realms_owned.empty()) realms_owned.resize(size_t(gps_->dimx)*gps_->dimy);
                std::fill_n(realms_owned.begin() + size_t(y)*gps_->dimx + left, right-left, 1);
                realms_fields.push_back({left,y,right-left,1});
            }
            // Bounded captions can be left aligned, centered in one row,
            // or centered across an illustrated two-row control.
            constexpr unsigned fitted_left = 3, fitted_center = 4, fitted_two_rows = 5;
            if (mode == fitted_left && target.empty()) continue;
            if (mode > fitted_two_rows || (only_y >= 0 && only_y != y) ||
                source.empty() || source.size() > 2000 ||
                left < x || right-x > static_cast<int>(source.size())) continue;
            auto slice = source.substr(left-x, right-left);
            auto translation = mode == 2 ? exact_literal_translation(source)
                : std::optional<std::string>(target);
            if (!translation) continue;
            Match field{left, y, right - left, kDfhackHotkeysHintRule,
                std::move(*translation), std::string(slice)};
            field.realms_popup_id = popup_id;
            field.layout_x = std::max(0, x);
            field.layout_length = static_cast<int>(source.size());
            field.layout_left = mode == 0 || mode == fitted_left;
            field.layout_ellipsize = mode == fitted_left || mode == fitted_center ||
                mode == fitted_two_rows;
            const int tw = gps_->tile_pixel_x, th = gps_->tile_pixel_y;
            const int ox = (gps_->screen_pixel_x - gps_->dimx * tw) / 2;
            const int oy = (gps_->screen_pixel_y - gps_->dimy * th) / 2;
            const int rows = mode == fitted_two_rows ? 2 : 1;
            const bool bounded_rows = mode == 0 || field.layout_ellipsize;
            if (rows == 2) field.layout_line_height_pixels = 2 * th;
            field.layout_native_clip = SDL_Rect{ox + left * tw, bounded_rows ? oy + y * th : 0,
                (right - left) * tw, bounded_rows ? rows * th : gps_->screen_pixel_y};
            const auto rgb = [&](unsigned index) {
                const auto *c = gps_->uccolor[index];
                return (c[0] << 16) | (c[1] << 8) | c[2];
            };
            const auto base_pen = pen < 16 ? pen : 7u;
            field.layout_foreground_rgb = rgb(base_pen);
            if (!colors.empty()) {
                for (unsigned char color : colors)
                    field.layout_glyph_foreground_rgb.push_back(rgb(color < 16 ? color : base_pen));
            }
            result.push_back(std::move(field));
        }
    }
}
