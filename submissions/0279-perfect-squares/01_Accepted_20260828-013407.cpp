class Solution {
private:
    int solve(int ind,vector<vector<int>>& dp, vector<int>& nums, int n){
        // base case
        if(n<=0 || ind==nums.size()){
            if(n==0){
                return 0;
            }
            return 1e9;
        }
        if(dp[ind][n]!=-1) return dp[ind][n];
        return dp[ind][n]=min(1+solve(ind,dp,nums, n-nums[ind]),solve(ind+1,dp,nums,n));    
    }
public:
    int numSquares(int n) {
        vector<int>nums;
        for(int i=1; i*i<=n; i++) nums.push_back(i*i);
        vector<vector<int>>dp(nums.size(), vector<int>(n+1,-1));
        return solve(0,dp,nums,n);
    }
};