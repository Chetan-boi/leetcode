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
    int maxDepth(string s) {
        stack<char> brackets;
        int count = 0;
        int max = 0;
        for (auto i : s) {
            if (i == '(') {
                brackets.push(i); 
                count++;
            }
            else if (i == ')') {
                brackets.pop();
                count--;
            }
            max = max > count ? max : count;
        }
        return max;
    }
};
// @leet end
