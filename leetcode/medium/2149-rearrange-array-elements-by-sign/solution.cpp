class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pos_idx=0;
        int neg_idx=1;
        vector<int> ans(nums.size());
        for(int i=0; i<nums.size(); i++){
            if(nums[i]>=0){
                ans[pos_idx]=nums[i];
                pos_idx+=2;
            }
            else{
                ans[neg_idx]=nums[i];
                neg_idx+=2;
            }
        }
        return ans;
    }
};