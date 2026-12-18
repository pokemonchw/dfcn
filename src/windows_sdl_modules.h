#pragma once

#ifdef _WIN32
#include "runtime_paths.h"
#include <windows.h>
#include <cstdint>
#include <cstring>

namespace dfcn::sdl {
// The executable and the adapter both have an SDL2.dll. A basename lookup
// is ambiguous as soon as the second module is mapped.
inline HMODULE loaded(const char *name) noexcept {
    try {
        const auto path = runtime::path(name);
        if (auto module = GetModuleHandleW(path.c_str())) return module;
        std::error_code error;
        const auto resolved = std::filesystem::canonical(path, error);
        return error ? nullptr : GetModuleHandleW(resolved.c_str());
    } catch (...) { return nullptr; }
}

inline HMODULE compat() noexcept { return loaded("sdl/SDL2.dll"); }
inline HMODULE backend() noexcept { return loaded("sdl/SDL3.dll"); }
inline HMODULE original() noexcept {
    try {
        const auto path = runtime::game_directory() / L"SDL2.dll";
        return GetModuleHandleW(path.c_str());
    } catch (...) { return nullptr; }
}

inline bool belongs_to(const void *address, HMODULE owner, bool writable = false) noexcept {
    MEMORY_BASIC_INFORMATION region{};
    return owner && address && VirtualQuery(address, &region, sizeof(region)) &&
        region.AllocationBase == owner && region.Type == MEM_IMAGE && region.State == MEM_COMMIT &&
        (!writable || region.Protect == PAGE_READWRITE || region.Protect == PAGE_WRITECOPY);
}

// Owned by the current core. The underlying table contains only pointers
// into the process-lifetime adapter, never callbacks into a retired core.
inline HMODULE forwarded_stock = nullptr;

// The render fast paths bypass an import only when it is still the standard
// export. A third-party import wrapper keeps its existing call chain.
inline HMODULE routed_owner(HMODULE adapter, const char *name, void *address) noexcept {
    if (!adapter || !address) return nullptr;
    if (address == reinterpret_cast<void *>(GetProcAddress(adapter, name))) return adapter;
    if (forwarded_stock && address == reinterpret_cast<void *>(GetProcAddress(forwarded_stock, name)))
        return forwarded_stock;
    return nullptr;
}
} // namespace dfcn::sdl
#endif
