class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it]=1;
        vector<int>missings;
        for(int i=lower; i<=upper; i++){
            if(mp[i]==1) continue;
            else missings.push_back(i);
        }
        vector<vector<int>>ans;
        if(missings.size()==0){
            return ans;
        }
        ans.push_back({missings[0],missings[0]});
        int last=missings[0];
        for(int i=1; i<missings.size(); i++){
            if(missings[i]==last+1){
                ans[ans.size()-1][1]=missings[i];
            }else{
                ans.push_back({missings[i],missings[i]});
            }
            last=missings[i];
        }
        return ans;
    }
};