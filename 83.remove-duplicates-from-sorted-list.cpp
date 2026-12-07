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
/*
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
*/
class Solution {
public:
  ListNode* deleteDuplicates(ListNode* head) {
    auto* temp = head;
    auto* prev = head;
    int count = 0;
    while (temp != nullptr) {
      if (prev->val == temp->val) {
        auto* toDelete = temp;
        prev->next = temp->next;
        temp = temp->next;
        delete toDelete;
        continue;
      }
      temp = temp->next;
    }
    if (count != 0) prev = prev->next;
    return head;
  }
};
// @leet end
