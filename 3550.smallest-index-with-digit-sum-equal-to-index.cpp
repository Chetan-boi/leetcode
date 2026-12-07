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
    int smallestIndex(vector<int>& nums) {
        using namespace std;
        for (size_t i{}; i < nums.size(); i++) {
            int num = nums[i];
            int sum = 0;
            while (num != 0) {
                sum += num%10;
                num = num/10;
            }
            if (i == sum) return i;
        
        }
        return -1;
    }
};
// @leet end
