# @leet start
class Solution:
    def romanToInt(self, s: str) -> int:
        values = {'I':1,'V':5,'X':10,'L':50,"C":100,'D':500,"M":1000}
        ans = 0
        this = False
        for i in range(len(s)):
            if this:
                this = False
                continue
            if i != len(s)-1 and values[s[i]] < values[s[i+1]]:
                ans = ans +  values[s[i+1]] - values[s[i]]
                this = True
                continue
            this = False
            ans += values[s[i]]
            
        return ans


# III
# 1+1+1

# LVIII
# 50 + 5 + 1 + 1 + 1

# MCMXCIV
# 1000 + (1000-100) + (100-10) + (5-1)
# @leet end
