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

// struct ListNode {
   // int val;
   // ListNode *next;
   // ListNode() : val(0), next(nullptr) {}
   // ListNode(int x) : val(x), next(nullptr) {}
   // ListNode(int x, ListNode *next) : val(x), next(next) {}
// };

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
      auto* right = head;
      for (int i{};i<=n;i++) right = right->next;
      if (!right) {
        auto* new_head = head->next;
        delete head;
        return new_head;
      }
      auto* left = head;
      while (right != nullptr) {
        right = right->next;
        left = left->next;
      }
      auto* toRemove = left->next;
      auto* prev = left;

      prev->next = toRemove->next;
      delete toRemove;
      return head;

    }
};
// @leet end
