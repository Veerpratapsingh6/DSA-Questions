# Tree Boundary Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a **root** of a Binary Tree, return its boundary traversal in the following order:

- Left Boundary: The root (if it is not a leaf), followed by the non-leaf nodes on the path that starts at the left child of the root and moves down, preferring the left child over the right.
- Leaf Nodes: All leaf nodes from left to right, covering every leaf in the tree.
- Reverse Right Boundary: The non-leaf nodes on the path that starts at the right child of the root and moves down, preferring the right child over the left, added in reverse order.

 **Note:**  The root is included once, leaves are added separately to avoid repetition, and the right boundary follows traversal preference not the path from the rightmost leaf.

 **Examples:** 

```
Input: root = [1, 2, 3, 4, 5, 6, 7, N, N, 8, 9]
Output: [1, 2, 4, 8, 9, 6, 7, 3]
Explanation: 
Root: [1]
Left boundary: [2] 
Leaf nodes: [4, 8, 9, 6, 7] 
Right boundary: [3] 
Final traversal: [1, 2, 4, 8, 9, 6, 7, 3].

``` ```
Input: root = [1, N, 2, N, 3, N, 4] 
Output: [1, 4, 3, 2]
Explanation:
Root: [1]
Left boundary: [] (as there is no left subtree)
Leaf nodes: [4]
Right boundary: [3, 2] (in reverse order)
Final traversal: [1, 4, 3, 2]

```

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T12:50:29.673Z  

```cpp
/* Structure of a Binary Tree node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
  
    void find_leaf_node(Node* root,vector<int>&ans){
        if(root==NULL){
            return;
        }
        if(root->left==NULL && root->right==NULL){
            ans.push_back(root->data);
            return;
        }
        find_leaf_node(root->left,ans);
        find_leaf_node(root->right,ans);
    }
  
  
    vector<int> boundaryTraversal(Node *root) {
        // code here
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        ans.push_back(root->data);
        if(root->left==NULL && root->right==NULL){
            return ans;
        }
        Node* temp=root->left;
        while(temp!=NULL){
            if(temp->left==NULL && temp->right==NULL){
                break;
            }
            ans.push_back(temp->data);
            if(temp->left!=NULL){
                temp=temp->left;
            }
            else{
                temp=temp->right;
            }
        }
        
        find_leaf_node(root->left,ans);
        find_leaf_node(root->right,ans);
        
        temp=root->right;
        stack<int>st;
        while(temp!=NULL){
            if(temp->left==NULL && temp->right==NULL){
                break;
            }
            st.push(temp->data);
            if(temp->right!=NULL){
                temp=temp->right;
            }
            else{
                temp=temp->left;
            }
        }
        while(!st.empty()){
            int val=st.top();
            st.pop();
            ans.push_back(val);
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)