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
    int minAddToMakeValid(string s) {
        stack<char> brack;
        int ans = 0;
        for (auto i : s) {
            if (i == '(') brack.push(i);
            else {
                if (!brack.empty()) brack.pop();
                else ans++;
            }
        }
        return ans + brack.size();
    }
};
// @leet end
