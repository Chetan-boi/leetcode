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
    vector<int> getConcatenation(vector<int>& nums) {
        vector ans = nums;
        ans.insert(ans.end(), nums.begin(), nums.end());
        return ans;
    }
};
// @leet end
