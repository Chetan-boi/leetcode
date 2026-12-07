// @leet imports start
#include <bits/stdc++.h>
#include <cstddef>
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
  vector<vector<string>> groupAnagrams(vector<string> &strs) {
    unordered_map<string, vector<string>> groups;

    for (const string &i : strs) {
      string key = i;
      sort(key.begin(), key.end());
      groups[key].push_back(i);
    }

    vector<vector<string>> answer;
    for (auto &[key, is] : groups)
      answer.push_back(is);
    return answer;
  }
};
// @leet end
