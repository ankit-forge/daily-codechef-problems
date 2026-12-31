# Array or List Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** of size n that contains integers. Print the elements of the array in a single line with a space between them.

 **Note:** Don't add a new line at the end.

 **Examples:** 

```
Input: arr[] = [54, 43, 2, 1, 5]
Output: 54 43 2 1 5
Explanation: Just traverse and print the numbers.
``` ```
Input: arr[] = [324, 5, 2, 2]
Output: 324 5 2 2
Explanation: Just traverse and print the numbers.
```

## Solution

**Language:** C++  
**Runtime:** 0.2 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:57:44.515Z  

```cpp
class Solution {
  public:
    void arrayTraversal(vector<int>& arr) {
        // code here
        for(int ele : arr){
            cout<<ele<<" ";
        }
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/array-traversal/1)