class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans=0;
        vector<int>mn_store;
        vector<int>mx_store;
        int mn=nums[0];
        int mx=nums[0];
        for(int i=0; i<nums.size(); i++){
            vector<int>mn_store;
            vector<int>mx_store;
            int mn=nums[i];
            int mx=nums[i];
            for(int j=i; j<nums.size(); j++){
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);

                mn_store.push_back(mn);
                mx_store.push_back(mx);
            }
            for(int k=0; k<mn_store.size(); k++){
                if(2LL*mn_store[k]>mx_store[k]){
                    ans++;
                }
            }
        }
        return ans;
    }
};