from collections import Counter
import heapq

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        frequencies = Counter(nums)

        k_freq = []
        for num in frequencies:
            if len(k_freq) < k:
                heapq.heappush(k_freq, (frequencies[num], num))
            else:
                min_k = k_freq[0]
                if frequencies[num] > frequencies[min_k[1]]:
                    heapq.heappop(k_freq)
                    heapq.heappush(k_freq, (frequencies[num], num))
        
        return [k[1] for k in k_freq]

                