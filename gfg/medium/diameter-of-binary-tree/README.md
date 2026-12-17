# Diameter of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the **root** of a binary tree, find the diameter of the binary tree. The diameter of a binary tree is defined as the number of edges on the **longest** path between any two nodes. Note that this path may or may not pass through the root of the tree.

 **Examples:** 

```
Input: root = [1, 2, N, 3, 4]

Output: 2
Explanation: The longest path has 2 edges (node 3 -> node 2 -> node 4).

``` ```
Input: root = [5, 8, 6, 3, 7, 9, N]

Output: 4
Explanation: The longest path has 4 edges (node 3 -> node 8 -> node 5 -> node 6 -> node 9).

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-17T15:06:26.846Z  

```cpp
/* Structure of binary tree Node 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    pair<int,int>dia_cal(Node* root){
        if(root==NULL){
            return {0,0};
        }
        pair<int,int>left=dia_cal(root->left);
        pair<int,int>right=dia_cal(root->right);
        
        int left_h=left.second;
        int right_h=right.second;
        int height=max(left_h,right_h)+1;
        
        int left_dia=left.first;
        int right_dia=right.first;
        int diameter=max({left_h+right_h, left_dia, right_dia});
        
        pair<int,int>ans;
        ans.first=diameter;
        ans.second=height;
        return ans;
    }
  
  
    int diameter(Node* root) {
        // code here
        return dia_cal(root).first;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/diameter-of-binary-tree/1)