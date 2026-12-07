# @leet start
class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        longest = []
        temp=[]
        length = len(min(strs,key=len))
        for j in range(length):
            for i in range(len(strs)):
                temp.append(strs[i][j])
            temp = list(set(temp))
            if len(temp) != 1:
                break
            longest.append(temp[0])
            temp=[]

        return ''.join(longest)
# @leet end
