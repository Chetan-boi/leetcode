// @leet imports start

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
using namespace std;

// @leet imports end
#include <algorithm>
// @leet start
class Solution {
public:
  int lengthOfLongestSubstring(string s) {
    int ans = 0;
    size_t left = 0,right = 0;
    unordered_set<char> seen;
    while (left < s.size() && right < s.size()) {
      while (!seen.contains(s[right]) && right < s.size()) {
        seen.insert(s[right]);
        right++;
      }
      while (left < right && seen.contains(s[right])) {
        seen.erase(s[left]);
        left++;
      }
      ans = max(ans,static_cast<int>(right-left));
    }
    return ans;
    }
};
// @leet end
