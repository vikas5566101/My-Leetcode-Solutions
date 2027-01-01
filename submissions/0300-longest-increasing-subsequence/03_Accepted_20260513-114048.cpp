class Solution {
private:
    int solve(int ind,int prev, vector<int>& nums,int n, vector<vector<int>>& dp){
        if(ind==n) return 0;
        if(dp[ind][prev+1] !=-1) return dp[ind][prev+1];
        int take = -1;
        if(prev==-1 || nums[prev]<nums[ind]){
            take=1+solve(ind+1,ind,nums,n,dp);
        }
        int nontake=solve(ind+1, prev , nums,n,dp);
        return dp[ind][prev+1] = max(take, nontake);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<vector<int>>dp(n, vector<int>(n+1,-1));
        
        return solve(0,-1,nums, n, dp);
    }
};