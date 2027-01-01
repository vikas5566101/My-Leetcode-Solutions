class Solution {
private:
    bool solve(int ind, vector<int>& nums, int sum,vector<vector<int>>&dp){
        if(sum==0) return true;
        if(ind==0){
            if(sum==nums[ind]) return true;
            return false;
        }
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        bool take;
        bool nontake;
        if(nums[ind]<sum) take=solve(ind-1, nums, sum-nums[ind],dp);
        nontake=solve(ind-1,nums, sum,dp);
        return dp[ind][sum]= (take | nontake);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum=0;
        int n=nums.size()-1;
        for(auto it: nums) sum+=it;
        if(sum%2!=0) return false;
        sum=sum/2;
        vector<vector<int>>dp(n+1, vector<int>(sum+1,-1));
        
        if(solve(n, nums, sum,dp)) return true;
        return false;
    }
};