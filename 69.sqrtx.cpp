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
    int mySqrt(int x) {
        // Search space: the answer is somewhere in [0, x]
        long long lo = 0, hi = x;
        long long ans = 0; // best "mid*mid <= x" seen so far

        // TODO(human): binary search loop
        // - pick mid between lo and hi
        // - if mid*mid fits under x: remember mid, search higher
        // - otherwise: search lower

        return static_cast<int>(ans);
    }
};
// @leet end
