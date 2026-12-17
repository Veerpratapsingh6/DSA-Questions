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