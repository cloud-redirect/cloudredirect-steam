#pragma once
#include <cstdint>
#include <string>

namespace cr {

enum class StorageProvider {
    LocalFolder,
    GoogleDrive,
    OneDrive,
};

struct SaveRedirectRule {
    std::uint32_t app_id;
    StorageProvider provider;
    std::string target_dir;
    bool keep_snapshot;
};

std::string provider_label(StorageProvider p);

}  // namespace cr
