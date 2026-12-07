# @leet start
class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        return [int(i) for i in str(1+int(''.join(map(str,digits))))]
# @leet end
