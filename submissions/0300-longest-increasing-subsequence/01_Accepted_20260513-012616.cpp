class Solution {
private:
    int solve(int ind,int flag, vector<int>& nums, vector<vector<int>>& dp){
        if(ind<0) return 0;
        if(dp[ind][flag] !=-1) return dp[ind][flag];
        int take = -1;
        if(nums[ind]<nums[flag]){
            take=1+solve(ind-1,ind,nums,dp);
        }
        int nontake=solve(ind-1, flag, nums,dp);
        return dp[ind][flag] = max(take, nontake);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<vector<int>>dp(n, vector<int>(n,-1));
        for(int i=0; i<n; i++){
            ans=max(ans,1+ solve(i-1, i,nums,dp));
        }
        return ans;
    }
};