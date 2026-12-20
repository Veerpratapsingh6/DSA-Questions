class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(auto x:word){
            mp[x]++;
        }
        int ans=0;
        for(int i=0; i<chars.size(); i++){
            if(mp.count(chars[i])){
                int occ=mp[chars[i]];
                if(occ>=limits[i]){
                    ans+=limits[i];
                }
                else{
                    ans+=occ;
                }
            }
        }
        return ans;
    }
};