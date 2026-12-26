# Second Largest

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array of positive integers **arr[]**, return the second largest element from the array. If the second largest element doesn't exist then return -1 **.** 

 **Note:** The second largest element should not be equal to the largest element.

 **Examples:** 

```
Input: arr[] = [12, 35, 1, 10, 34, 1]
Output: 34
Explanation: The largest element of the array is 35 and the second largest element is 34.
``` ```
Input: arr[] = [10, 5, 10]
Output: 5
Explanation: The largest element of the array is 10 and the second largest element is 5.
``` ```
Input: arr[] = [10, 10, 10]
Output: -1
Explanation: The largest element of the array is 10 and the second largest element does not exist.
```

## Solution

**Language:** C++  
**Runtime:** 0.51 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T18:05:11.595Z  

```cpp
class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int max = arr[n-1];
        int smax = arr[0];
        bool found = false;
        for(int i=0;i<n;i++){
            if(arr[i] >= smax && arr[i]!=max){
                smax = arr[i];
                found = true;
            }
        }if(found){
            return smax;
        }else{
            return -1;
        }
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/second-largest3735/1)