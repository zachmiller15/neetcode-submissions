class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() <= 1) {
            return 0;
        }

        int l, h, curr;
        l = h = curr = 0;
        int max_profit = 0;
        int profit = 0;

        while (curr < prices.size()) {
            if (profit <= 0) {
                l = h;
                if (h < prices.size() - 1) h++;
            } else if (prices[curr] >= prices[h]) {
                h = curr;
            } else if (prices[curr] <= prices[l]) {
                l, h = curr, curr;
            }

            curr += 1;
            profit = prices[h] - prices[l];

            if (max_profit < profit) max_profit = profit;
        }

        return max_profit;
    }
};
