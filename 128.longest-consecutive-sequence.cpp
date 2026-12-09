// @leet imports start
#include <bits/stdc++.h>
using namespace std;
// @leet imports end

#include <algorithm>
#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

// @leet start
class Solution {
public:
  int longestConsecutive(vector<int> &nums) {
    if (nums.empty())
      return 0;

    int curr = 1;
    int best = 1;

    sort(nums.begin(), nums.end());

    for (size_t i = 1; i < nums.size(); i++) {
      if (nums[i] == nums[i - 1])
        continue;
      if (nums[i] == nums[i - 1] + 1)
        curr++;
      else
        curr = 1;
      best = max(best, curr);
    }
    return best;
  }
};
// @leet end
