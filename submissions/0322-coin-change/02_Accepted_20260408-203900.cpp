class Solution {
// private:
//     int solve(int ind, vector<int>& coins, int amt,vector<vector<int>>&dp){
//         if(ind==0){
//             if(amt==0) return 0;
//             else if(amt%coins[ind]==0) return amt/coins[ind];
//             else return 1e9;
//         }
//         if(dp[ind][amt]!=-1) return dp[ind][amt];
//         int take=1e9;
//         if(coins[ind]<=amt) take=1+solve(ind, coins, amt-coins[ind],dp);
//         int nontake=solve(ind-1, coins, amt,dp);
//         return dp[ind][amt]=min(take,nontake);
//     }
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1,0));
        for(int i=1; i<amount+1; i++){
            if(i%coins[0]==0){
                dp[0][i]=i/coins[0];
            }else{
                dp[0][i]=1e9;
            }
        }

        for(int ind=1; ind<n; ind++){
            for( int amt=0; amt<amount+1; amt++){
                int take=1e9;
                if(coins[ind]<=amt) take=1+dp[ind][amt-coins[ind]];
                int nontake=dp[ind-1][amt];
                dp[ind][amt]=min(take,nontake);
            }
        }
        int x=dp[n-1][amount];
        if(x<1e9) return x;
        return -1;
    }
};