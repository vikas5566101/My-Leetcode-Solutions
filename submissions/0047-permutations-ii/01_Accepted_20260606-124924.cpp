class Solution {
private:
    void solve(int n, vector<int>& res, vector<int>& vis, vector<int>& nums, set<vector<int>>&st){
        if(res.size()==n){
            st.insert(res);
            return;
        }
        for(int i=0; i<n; i++){
            if(!vis[i]){
                vis[i]=1;
                res.push_back(nums[i]);
                solve(n, res, vis, nums,st);
                res.pop_back();
                vis[i]=0;
            }
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int n=nums.size();
        vector<int>res, vis(n,0);
        set<vector<int>>st;
        solve(n,res,vis,nums,st);
        vector<vector<int>>ans;
        for(auto it: st) ans.push_back(it);
        return ans;
    }
};