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