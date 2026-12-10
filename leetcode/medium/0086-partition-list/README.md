# Partition List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `head` of a linked list and a value `x`, partition it such that all nodes  **less than**  `x` come before nodes  **greater than or equal**  to `x`.

You should  **preserve**  the original relative order of the nodes in each of the two partitions.

 

 **Example 1:** 

```
Input: head = [1,4,3,2,5,2], x = 3
Output: [1,2,2,4,3,5]

```

 **Example 2:** 

```
Input: head = [2,1], x = 2
Output: [1,2]

```

 

 **Constraints:** 

- The number of nodes in the list is in the range [0, 200].
- -100 <= Node.val <= 100
- -200 <= x <= 200

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 14.9 MB (beats 31.58%)  
**Submitted:** 2026-12-10T12:57:54.869Z  

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* dummy1 = new ListNode(-1);
        ListNode* dummy2 = new ListNode(-1);
        ListNode* temp = head;
        ListNode* temp1 = dummy1;
        ListNode* temp2 = dummy2;
        while(temp != nullptr){
            if(temp->val < x){
                temp1->next = temp;
                temp1 = temp1->next;
            }else{
                temp2->next = temp;
                temp2 = temp2->next;
            }
            temp = temp->next;
        }
        temp1->next = nullptr;
        temp2->next = nullptr;
        temp1->next = dummy2->next;
        return dummy1->next;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/partition-list/)