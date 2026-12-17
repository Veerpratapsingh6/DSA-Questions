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