class Solution {
// private:
//     bool solve(int ind, vector<int>& nums, int sum,vector<vector<int>>&dp){
//         if(sum==0) return true;
//         if(ind==0){
//             if(sum==nums[ind]) return true;
//             return false;
//         }
//         if(dp[ind][sum]!=-1) return dp[ind][sum];
//         bool take;
//         bool nontake;
//         if(nums[ind]<sum) take=solve(ind-1, nums, sum-nums[ind],dp);
//         nontake=solve(ind-1,nums, sum,dp);
//         return dp[ind][sum]= (take | nontake);
//     }
public:
    bool canPartition(vector<int>& nums) {
        int sum=0;
        int n=nums.size();
        for(auto it: nums) sum+=it;
        if(sum%2!=0) return false;
        sum=sum/2;
        vector<vector<bool>>dp(n, vector<bool>(sum+1,0));
        for(int i=0; i<n; i++) dp[i][0]=true;
        
        if(nums[0] <= sum) dp[0][nums[0]] = true;

        for(int i=1; i<n; i++){
            for(int target=1; target<=sum; target++){
                bool take=false;
                if(nums[i]<=target) take=dp[i-1][target-nums[i]];
                bool nontake=dp[i-1][target];
                dp[i][target]= (take | nontake);
            }
        }
        
        return dp[n-1][sum];
    }
};