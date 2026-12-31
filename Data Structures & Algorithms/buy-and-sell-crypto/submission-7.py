class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        if len(prices) <= 1:
            return 0
        
        l, h, curr = 0, 0, 0
        profit = 0
        max_profit = 0

        while curr < len(prices):
            if profit <= 0:
                l = h
                if h < len(prices) - 1:
                    h += 1
            elif prices[curr] >= prices[h]:
                h = curr
            elif prices[curr] <= prices[l]:
                l, h = curr, curr

            curr += 1
            profit = prices[h] - prices[l]

            if profit > max_profit:
                max_profit = profit
        
        return max_profit