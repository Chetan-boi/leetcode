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

// @leet start
class Solution {
public:
    string intToRoman(int num) {
      const std::vector<std::pair<int, std::string_view>> roman = {
          {1000, "M"},
          {900,  "CM"},
          {500,  "D"},
          {400,  "CD"},
          {100,  "C"},
          {90,   "XC"},
          {50,  "L"},
          {40,   "XL"},
          {10,   "X"},
          {9,    "IX"},
          {5,    "V"},
          {4,    "IV"},
          {1,    "I"}
       };
      string ans;
      for (pair i : roman) {
          int count = num/i.first;
          while (count--) ans += i.second;
          num%=i.first;
      }
      return ans;
      

    }
};
// @leet end
