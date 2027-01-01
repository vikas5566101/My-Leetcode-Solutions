class Solution {
private:
    int solve(int flag,int ind, vector<int>& nums,int n, vector<vector<int>>& dp){
        if(ind==n || flag==-1) return 0;
        if(dp[flag][ind] !=-1) return dp[flag][ind];
        int take = -1;
        if(nums[flag]<nums[ind]){
            take=1+solve(ind,ind+1,nums,n,dp);
        }
        int nontake=solve(flag, ind+1, nums,n,dp);
        return dp[flag][ind] = max(take, nontake);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<vector<int>>dp(n, vector<int>(n,-1));
        for(int i=0; i<n; i++){
            ans=max(ans,1+ solve(i-1, i,nums,n,dp));
        }
        return ans;
    }
};