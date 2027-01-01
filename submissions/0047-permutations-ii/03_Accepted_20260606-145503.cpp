class Solution {
private:
    void solve(int n, vector<int>& res, vector<int>& vis, vector<int>& nums, vector<vector<int>>&ans
){
        if(res.size()==n){
            ans.push_back(res);
            return;
        }
        for(int i=0; i<n; i++){
            if(vis[i]) continue;

            if(i > 0 && nums[i] == nums[i-1] && !vis[i-1]) continue;
            vis[i]=1;
            res.push_back(nums[i]);
            solve(n, res, vis, nums,ans);
            res.pop_back();                
            vis[i]=0;
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int n=nums.size();
        vector<int>res, vis(n,0);
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;
        solve(n,res,vis,nums,ans);
        return ans;
    }
};