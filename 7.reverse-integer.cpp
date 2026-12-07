// @leet imports start
#include <bits/stdc++.h>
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

    int reverse(int x) {
        int temp = x;
        int ans = 0;
        int last;
        while (temp != 0) {
          last = temp%10;
          if (ans > INT_MAX / 10) return 0;
          if (ans < INT_MIN / 10) return 0;  
          ans = ans * 10 + last;
          temp = temp/10;
        }
        return ans;
    }
};
// @leet end
