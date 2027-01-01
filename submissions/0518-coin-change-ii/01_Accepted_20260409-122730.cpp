class Solution {
private:
    int solve(int ind, int amt, vector<int>& coins, vector<vector<int>>& dp){
        if(ind==0){
            if(amt%coins[ind]==0) return 1;
            return 0;
        }
        if(dp[ind][amt]!=-1) return dp[ind][amt];
        int take=0;
        if(amt>=coins[ind]) take = solve(ind, amt-coins[ind], coins,dp);
        int nontake=solve(ind-1,amt, coins, dp);
        return dp[ind][amt]=take+nontake;
    }
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n, vector<int>(amount+1, -1));
        return solve(n-1, amount,coins,dp);
    }
};