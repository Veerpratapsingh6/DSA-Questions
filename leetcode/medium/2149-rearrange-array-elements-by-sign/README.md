# Rearrange Array Elements by Sign

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a **0-indexed** integer array `nums` of **even** length consisting of an **equal** number of positive and negative integers.

You should return the array of nums such that the array follows the given conditions:

- Every **consecutive pair** of integers have **opposite signs**.
- For all integers with the same sign, the **order** in which they were present in `nums` is **preserved**.
- The rearranged array begins with a positive integer.

Return *the modified array after rearranging the elements to satisfy the aforementioned conditions*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,1,-2,-5,2,-4]
Output: [3,-2,1,-5,2,-4]
Explanation:
The positive integers in nums are [3,1,2]. The negative integers are [-2,-5,-4].
The only possible way to rearrange them such that they satisfy all conditions is [3,-2,1,-5,2,-4].
Other ways such as [1,-2,2,-5,3,-4], [3,1,2,-2,-5,-4], [-2,3,-5,1,-4,2] are incorrect because they do not satisfy one or more conditions.  

```

 **Example 2:** 

```
Input: nums = [-1,1]
Output: [1,-1]
Explanation:
1 is the only positive integer and -1 the only negative integer in nums.
So nums is rearranged to [1,-1].

```

 

 **Constraints:** 

- `2 <= nums.length <= 2 * 105`
- `nums.length` is **even** 
- `1 <= |nums[i]| <= 105`
- `nums` consists of **equal** number of positive and negative integers.

 

It is not required to do the modifications in-place.

## Solution

**Language:** C++  
**Runtime:** 18 ms (beats 13.95%)  
**Memory:** 134.2 MB (beats 28.23%)  
**Submitted:** 2026-12-17T06:36:16.922Z  

```cpp
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        queue<int>postive_num;
        queue<int>negative_num;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]>=0){
                postive_num.push(nums[i]);
            }
            else{
                negative_num.push(nums[i]);
            }
        }
        bool is_pos_chance=true;
        int idx=0;
        vector<int>ans(nums.size());
        while(!postive_num.empty() || !negative_num.empty()){
            if(is_pos_chance){
                int val=postive_num.front();
                postive_num.pop();
                ans[idx]=val;
                is_pos_chance=false;
            }
            else{
                int val=negative_num.front();
                negative_num.pop();
                ans[idx]=val;
                is_pos_chance=true;
            }
            idx++;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rearrange-array-elements-by-sign/)