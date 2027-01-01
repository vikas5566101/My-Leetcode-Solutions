class Solution {
private:
    int solve(int ind, int n, vector<int>& nums, vector<int>& dp){
        if(ind>=n-1){
            return 0;
        }
        if(dp[ind]!=-1) return dp[ind];
        int ans2=0;
        for(int i=ind+2; i<n; i++){
            ans2= max(ans2,nums[i]+solve(i,n,nums,dp));
        }
        return dp[ind]=ans2;
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size(), ans=INT_MIN, sum=0;
        for(auto it: nums) sum+=it;
        vector<int>dp(n,-1);
        for(int i=0; i<n; i++){
            ans=max(ans,nums[i]+solve(i,n,nums,dp));
        }
        return ans;
    }
};