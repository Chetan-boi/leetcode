# @leet start
class Solution:
    def removeDuplicates(self, nums: List[int]) -> int:
        s = nums[:]
        nums.clear()
        for i in s:
            if i not in nums:
                nums.append(i)
        return len(nums)
# @leet end
