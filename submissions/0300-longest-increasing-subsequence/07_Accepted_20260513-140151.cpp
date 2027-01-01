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
        
        // vector<vector<int>>dp(n+1, vector<int>(n+1,0));
        vector<int>dp(n,1);
        int ans=1;
        for(int i=0; i<n; i++){
            for(int j=0;j<i; j++){
                if(nums[j]<nums[i]) dp[i]=max(1+dp[j], dp[i]);
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};