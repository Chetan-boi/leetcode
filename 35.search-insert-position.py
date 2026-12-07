# @leet start
class Solution:
    def searchInsert(self, nums: List[int], target: int) -> int:
        if target < nums[0]:
            return 0
        def find_index(nums,target) -> int:
            a = 1
            for i in range(len(nums)-1):
                if nums[i] < target and nums[i+1] > target:
                    break
                a += 1
            for i in range(-1,len(nums)+20):
                if target == i:
                    return i - 1 if not a else a
            else:
                return len(nums) - 1  + target - nums[-1]
        return nums.index(target) if target in nums else find_index(nums,target)

# target : 2
# nums = [1,3,4,6]
# @leet end
