# @leet start
class Solution:
    def addBinary(self, a: str, b: str) -> str:
        ans = []
        max_len = max(len(a), len(b))
        a = a.zfill(max_len)
        b = b.zfill(max_len)
        carry = 0
        for i in range(len(b)-1,-1,-1):
            n = int(a[i]) + int(b[i]) + carry
            carry = 0
            if n == 1 or n == 0:
                ans.append(str(n))
            else:
                if n%2 == 0:
                    ans.append(str(0))
                else:
                    ans.append(str(1))
                carry = 1
        if carry:
            ans.append('1')
        return ''.join(ans)[::-1]
# @leet end
