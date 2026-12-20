class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        targets = {}

        for i, num in enumerate(nums):
            if num in targets:
                return [min(i, targets[num]), max(i, targets[num])]

            targets[target-num] = i