#include "sync_policy.hpp"

namespace cr {

bool is_rule_ready(const SaveRedirectRule& rule) noexcept {
    return rule.app_id > 0 && !rule.target_dir.empty();
}

}  // namespace cr
