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
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char,int> count;
        for (auto &i : s) {
            count[i] += 1;
        }
        for (auto &i : t) {
            count[i] -= 1;
            if (count[i] < 0) return false;
        }
        return true;
    }
};
// @leet end
