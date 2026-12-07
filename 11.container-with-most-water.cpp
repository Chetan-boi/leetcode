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
    int maxArea(vector<int>& height) {
        if (height.empty()) return 0;
        int left = 0, right = height.size() - 1;
        int area = 0;
        int max = 0;
        while (left != right) {
          area = (right - left) * std::min(height[left],height[right]);
          max = std::max(max,area);
          if (height[left] > height[right]) right--;
          else left++;
        }
        return max;
    }
};
// @leet end
