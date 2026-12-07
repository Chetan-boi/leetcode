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
    int sumCounts(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            bool seen[101] = {false};
            int count = 0;
            for (int j = i; j < nums.size(); j++) {
                if (!seen[nums[j]]) {
                    seen[nums[j]] = true;
                    count++;
                }
                sum += count * count;
            }
        }
        return sum;
    }
};
// @leet end
