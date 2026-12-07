// @leet imports start
#include <bits/stdc++.h>
#include <climits>
using namespace std;
// @leet imports end

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
using namespace std;

// @leet start
class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.size();
        int ans = 0;
        while (i < n && s[i] == ' ') i++;
        bool neg = false;
        if (i < n && (s[i] == '-' || s[i] == '+')) {
          neg = (s[i] == '-');
          i++;
        }
        while (i < n) {
         char digit = s[i];
          if (digit >= '0' && digit <= '9') {
            int digit_val = digit - '0';
            if (ans > INT_MAX/10 || (ans == INT_MAX/10 && digit_val > 7)) return neg ? INT_MIN : INT_MAX;
              ans = ans * 10 +  digit_val;
              i++;
            }
            else break;
          }
        ans = ans * (neg ? -1 : 1);
        return ans;
        }
    
};
// @leet end
