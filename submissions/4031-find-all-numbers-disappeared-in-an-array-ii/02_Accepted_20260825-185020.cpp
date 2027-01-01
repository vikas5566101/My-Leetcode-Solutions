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
        int last=-1;
        for(auto it: missings){
            if(it==last+1){
                ans[ans.size()-1][1]=it;
            }else{
                ans.push_back({it,it});
            }
            last=it;
        }
        return ans;
    }
};