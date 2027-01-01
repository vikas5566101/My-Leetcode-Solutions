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
        // vector<vector<vector<int>>>dp(n,vector<vector<int>>(3,vector<int>(k+1,0)));

        vector<vector<int>>curr(3,vector<int>(k+1,0));
        vector<vector<int>>prev(3,vector<int>(k+1,0));
        for(int ind=n-1; ind>=0; ind--){
            for(int buy=0; buy<=1; buy++){
                for(int cnt=1;cnt<=k; cnt++){
                    if(buy){
                        curr[buy][cnt]= max(-prices[ind]+prev[0][cnt], prev[buy][cnt]);
                    }else{
                        curr[buy][cnt]= max(prices[ind]+prev[1][cnt-1], 0+prev[0][cnt]);
                    }
                }
            }
            prev=curr;
        }
        return prev[1][k];
        
    }
};