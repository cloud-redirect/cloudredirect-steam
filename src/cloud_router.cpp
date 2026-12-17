#include "sync_policy.hpp"

namespace cr {

std::string provider_label(StorageProvider p) {
    switch (p) {
        case StorageProvider::GoogleDrive:
            return "GoogleDrive";
        case StorageProvider::OneDrive:
            return "OneDrive";
        default:
            return "LocalFolder";
    }
}

}  // namespace cr
