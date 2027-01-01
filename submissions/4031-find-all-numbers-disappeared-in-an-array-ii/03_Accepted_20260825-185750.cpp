class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it]=1;
        
        vector<vector<int>>ans;
        int last=-1;
        for(int i=lower; i<=upper; i++){
            if(mp[i]==1) continue;
            if(i==last+1){
                ans[ans.size()-1][1]=i;
                last=i;
            }else{
                ans.push_back({i,i});
                last=i;
            }
        }

        return ans;
    }
};