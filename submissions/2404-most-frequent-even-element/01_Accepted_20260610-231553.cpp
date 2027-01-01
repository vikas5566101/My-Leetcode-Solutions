class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        pair<int,int>ans={-1,0};
        for(int i=0; i<n; i++){
            if(!(nums[i]&1))mp[nums[i]]++;

            if(mp[nums[i]]==ans.second && nums[i]<ans.first){
                ans={nums[i],mp[nums[i]]};
            }
            else if(mp[nums[i]]>ans.second){
                ans={nums[i],mp[nums[i]]};
            }
        }
        return ans.first;
    }
};