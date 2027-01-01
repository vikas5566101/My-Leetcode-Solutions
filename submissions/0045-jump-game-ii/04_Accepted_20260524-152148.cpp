class Solution {
private:
    // int solve(int ind, int n, vector<int>& nums,vector<int>& dp){
    //     if(ind>=n-1) return 0;
    //     if(nums[ind]==0) return 1e9;
    //     if(dp[ind]!=1e9) return dp[ind];
    //     int steps=1e9;
    //     for(int i=ind+1; i<=min(ind + nums[ind], n - 1); i++){
    //         steps=min(steps,1+solve(i,n,nums,dp));
    //     }
    //     return dp[ind]=steps;
    // }
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1e9);
        dp[n-1]=0;
        for(int ind=n-1; ind>=0; ind--){
            for(int i=ind+1; i<=min(ind + nums[ind], n - 1); i++){
                dp[ind]=min(dp[ind],1+dp[i]);
            }
        }
        return dp[0];
        // return solve(0, n, nums,dp);
        
    }
};