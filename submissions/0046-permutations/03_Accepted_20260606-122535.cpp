class Solution {
private:
    void solve(int n,vector<int>&vis, vector<int>&res, vector<int>& nums, vector<vector<int>>&ans){
        if(res.size()==n) ans.push_back(res);
        for(int i=0; i<n; i++){
            if(!vis[i]){
                res.push_back(nums[i]);
                vis[i]=1;
                solve(n,vis,res,nums,ans);
                vis[i]=0;
                res.pop_back();
            }
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>res, vis(n,0);
        solve(n,vis,res,nums,ans);
        return ans;
    }
};