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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
      if (!list1) return list2;
      if (!list2) return list1;
  
      ListNode* head = nullptr;
      if (list1->val <= list2->val) {
          head = list1;
          list1 = list1->next;
      } else {
          head = list2;
          list2 = list2->next;
      }
  
      ListNode* tail = head;
      while (list1 && list2) {
          if (list1->val <= list2->val) {
              tail->next = list1;
              list1 = list1->next;
          } else {
              tail->next = list2;
              list2 = list2->next;
          }
          tail = tail->next;
      }
  
      tail->next = list1 ? list1 : list2;
      return head;
  }
  
  };
  // @leet end
