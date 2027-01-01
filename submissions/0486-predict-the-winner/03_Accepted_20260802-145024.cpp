class Solution {
    int solve(int l, int r,vector<int>&nums, vector<vector<int>>&dp){
        // base case
        if(l>r){
            return 0;
        }
        if(dp[l][r]!=-1) return dp[l][r];

        int left=nums[l]-solve(l+1, r, nums,dp);
        int right=nums[r]-solve(l,r-1,nums,dp);
        return dp[l][r]=max(left,right);
    }
public:
    bool predictTheWinner(vector<int>& nums) {
        int n=nums.size();
        if(~n &1) return true;
        vector<vector<int>>dp(n+1, vector<int>(n+1,-1));
        return solve(0,n-1,nums,dp)>=0;
    }
};