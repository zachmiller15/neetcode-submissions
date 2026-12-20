#include <unordered_map>
#include <algorithm>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> targets;

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            if (targets.contains(num)) {
                return {std::min(i, targets[num]), std::max(i, targets[num])};
            }
            targets[target-num] = i;
        }

        return {};
    }
};
