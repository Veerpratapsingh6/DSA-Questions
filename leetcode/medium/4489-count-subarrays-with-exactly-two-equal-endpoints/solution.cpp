class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans=0;
        unordered_map<int,int>mp;
        for(auto x:nums){
            if(mp.count(x)){
                ans++;
            }
            else{
                mp[x]++;
            }
        }
        return ans;
    }
};