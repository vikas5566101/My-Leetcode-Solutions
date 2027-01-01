class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int>mp;
        pair<int,int>ans={-1,0};
        for(auto it: nums){
            if(!(it&1))mp[it]++;

            if(mp[it]==ans.second && it<ans.first){
                ans={it,mp[it]};
            }
            else if(mp[it]>ans.second){
                ans={it,mp[it]};
            }
        }
        return ans.first;
    }
};