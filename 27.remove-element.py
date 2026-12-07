# @leet start
class Solution:
    def removeElement(self, nums: List[int], val: int) -> int:
        data = nums[:]
        for i in data:
            if i == val:
                nums.remove(i)
        return len(nums)
# @leet end
