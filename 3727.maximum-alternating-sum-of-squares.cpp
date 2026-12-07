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
    long long maxAlternatingSum(vector<int>& nums) {
        int len = nums.size();

        for (int& i : nums) {
            i = abs(i);
        }

        int mid = len/2;
        std::nth_element(nums.begin(), nums.begin() + mid, nums.end());

        long long ans = 0;

        for (int i = 0; i < mid; i++) ans -= 1LL * nums[i] * nums[i];
        for (int i = mid; i < len; i++) ans += 1LL * nums[i] * nums[i];
        
        return ans;
    }
};
// @leet end
