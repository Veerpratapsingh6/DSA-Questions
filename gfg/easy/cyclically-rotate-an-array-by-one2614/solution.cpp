class Solution {
  public:
    void rotate(vector<int> &arr) {
        // code here
        int store=arr[arr.size()-1];
        int i=arr.size()-1;
        while(i>=1){
            arr[i]=arr[i-1];
            i--;
        }
        arr[0]=store;
    }
};