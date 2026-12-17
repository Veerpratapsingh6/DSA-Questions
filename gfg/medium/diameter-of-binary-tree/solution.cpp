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
    int height(Node* root){
        if(root==NULL){
            return 0;
        }
        int left_height=height(root->left);
        int right_height=height(root->right);
        return 1+max(left_height,right_height);
    }
    
    int diameter(Node* root) {
        // code here
        if(root==NULL){
            return 0;
        }
        int left_height=height(root->left);
        int right_height=height(root->right);
        
        int l_dia=diameter(root->left);
        int r_dia=diameter(root->right);
        
        return max({left_height+right_height, l_dia, r_dia});
    }
};