class Solution {
private:
    int solve(int ind,vector<int>& nums,int n,vector<int>& dp){
        if(ind>=n-1) return 1;
        if(nums[ind]==0) return 0;
        if(dp[ind]!=-1) return dp[ind];
        for(int i=ind+1; i<=ind+nums[ind] && i<nums.size(); i++){
            if(solve(i,nums,n,dp)) return dp[ind]=1;
        }
        return dp[ind]=0;
    }
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        if (solve(0,nums,n,dp)) return true;
        return false;
    }
};