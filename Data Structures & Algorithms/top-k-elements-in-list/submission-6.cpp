#include <unordered_map>
#include <queue>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freqs;

        for (int num : nums) {
            if (freqs.count(num) == 0) {
                freqs[num] = 1;
            } else {
                freqs[num]++;
            }
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> top_k;
        for (const auto& [key, value] : freqs) {
            if (top_k.size() < k) {
                top_k.push({value, key});
            } else {
                pair<int, int> min_k = top_k.top();
                if (value > min_k.first) {
                    top_k.pop();
                    top_k.push({value, key});
                }
            }
        }

        vector<int> results;
        while (top_k.size() > 0) {
            results.push_back(top_k.top().second);
            top_k.pop();
        }

        return results;
    }
};
