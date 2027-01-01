class Solution {
// private:
//     int solve(int ind, int buy, int n, vector<int>& prices,vector<vector<int>>& dp){
//         if(ind==n) return 0;
//         if(dp[ind][buy]!=-1) return dp[ind][buy];
//         int profit=0;
//         if(buy){
//             profit=max(-prices[ind]+solve(ind+1, 0, n, prices,dp), 0+solve(ind+1, 1, n, prices, dp));
//         }else{
//             profit=max(prices[ind]+solve(ind+1, 1, n, prices, dp), 0+solve(ind+1, 0, n, prices, dp));
//         }
//         return dp[ind][buy]=profit;
//     }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        // vector<vector<int>>dp(n+1, vector<int>(2,0));
        vector<int>curr(2,0), prev(2,0);
        for(int ind=n-1; ind>=0; ind--){
            for(int buy=1; buy>=0; buy-- ){
                if(buy){
                    curr[buy]=max(-prices[ind]+prev[0], 0+prev[1]);
                }else{
                    curr[buy]=max(prices[ind]+prev[1], 0+prev[0]);
                }
            }
            prev=curr;
        }
        return prev[1];
    }
};