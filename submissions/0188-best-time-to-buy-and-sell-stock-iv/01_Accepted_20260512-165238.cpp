class Solution {
private:
    int solve(int ind, int buy, int k, int n, vector<int>& prices, vector<vector<vector<int>>>& dp){
        if(ind==n || k==0) return 0;
        if(dp[ind][buy][k]!=-1) return dp[ind][buy][k];
        if(buy){
            return dp[ind][buy][k] = max(-prices[ind]+solve(ind+1, 0, k, n, prices,dp), 0+solve(ind+1, 1, k, n, prices,dp));
        }else{
            return dp[ind][buy][k] = max(prices[ind]+solve(ind+1, 1, k-1, n, prices,dp), 0+solve(ind+1, 0,k, n, prices,dp ));
        }
    }
public:
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(3,vector<int>(k+1,-1)));
        return solve(0, 1,k,n,prices,dp);
    }
};