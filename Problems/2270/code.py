class Solution:
    def waysToSplitArray(self, nums: list[int]) -> int:
        prefix = 0
        suffix = sum(nums)
        count = 0
        for num in nums[:-1]:
            prefix += num
            suffix -= num
            if prefix >= suffix:
                count += 1
        return count
