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