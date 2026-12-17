#include "sync_policy.hpp"
#include <vector>

namespace cr {

std::size_t count_snapshot_rules(const std::vector<SaveRedirectRule>& rules) noexcept {
    std::size_t n = 0;
    for (const auto& rule : rules) {
        if (rule.keep_snapshot) {
            ++n;
        }
    }
    return n;
}

}  // namespace cr
