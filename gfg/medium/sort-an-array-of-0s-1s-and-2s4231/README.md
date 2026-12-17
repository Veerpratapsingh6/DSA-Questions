# Sort 0s, 1s and 2s

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** containing only 0s, 1s, and 2s **.** Sort the array in ascending order. 

 **Examples:** 

```
Input: arr[] = [0, 1, 2, 0, 1, 2]
Output: [0, 0, 1, 1, 2, 2]
Explanation: 0s, 1s and 2s are segregated into ascending order.
``` ```
Input: arr[] = [0, 1, 1, 0, 1, 2, 1, 2, 0, 0, 0, 1]
Output: [0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 2, 2]
Explanation: 0s, 1s and 2s are segregated into ascending order.
```

 **Follow up:** Could you come up with a one-pass algorithm using only constant extra space?

## Solution

**Language:** C++  
**Runtime:** 0.1 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T06:13:21.908Z  

```cpp
class Solution {
  public:
    void sort012(vector<int>& arr) {
        // code here
        int count_0=0;
        int count_1=0;
        int count_2=0;
        int n=arr.size();
        for(int i=0; i<n; i++){
            if(arr[i]==0){
                count_0++;
            }
            else if(arr[i]==1){
                count_1++;
            }
            else{
                count_2++;
            }
        }
        vector<int>store;
        while(count_0>0){
            store.push_back(0);
            count_0--;
        }
        while(count_1>0){
            store.push_back(1);
            count_1--;
        }
        while(count_2>0){
            store.push_back(2);
            count_2--;
        }
        arr=store;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sort-an-array-of-0s-1s-and-2s4231/1)