#include <unordered_set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> hash_set;

        for (int x: nums){
            if (hash_set.contains(x)) {
                return true;
            }
            hash_set.insert(x);
        }

        return false;
    }
};