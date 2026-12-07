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
    int reverseDegree(string s) {
        int sum = 0;

        for (int i = 1; i <= s.length(); i++) {
            sum += i * ('z' - s[i-1] + 1);
        }
        return sum;
    }
};
// @leet end
