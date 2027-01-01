class Solution {
// private:
//     int solve(int ind,int prev, vector<int>& nums,int n, vector<vector<int>>& dp){
//         if(ind==n) return 0;
//         if(dp[ind][prev+1] !=-1) return dp[ind][prev+1];
//         int take = -1;
//         if(prev==-1 || nums[prev]<nums[ind]){
//             take=1+solve(ind+1,ind,nums,n,dp);
//         }
//         int nontake=solve(ind+1, prev , nums,n,dp);
//         return dp[ind][prev+1] = max(take, nontake);
//     }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        // vector<vector<int>>dp(n+1, vector<int>(n+1,0));
        vector<int>curr(n+1,0), pre(n+1,0);
        for(int ind=n-1; ind>=0; ind--){
            for(int prev=ind-1; prev>=-1; prev--){
                int nontake=pre[prev+1];
                int take=-1;
                if(prev==-1 || nums[prev]<nums[ind]){
                    take=1+pre[ind+1];
                }
                curr[prev+1]=max(take,nontake);
            }
            pre=curr;
        }
        return pre[0];
    }
};