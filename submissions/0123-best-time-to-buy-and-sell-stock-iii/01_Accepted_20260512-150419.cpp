class Solution {
private:
    int solve(int ind, int buy, vector<int>& prices, int cnt, int n,vector<vector<vector<int>>>& dp){
        //base case
        if(ind==n || cnt==0) return 0;
        
        if(dp[ind][buy][cnt]!=-1) return dp[ind][buy][cnt];
        int p=0;
        if(buy){
            p = max(-prices[ind]+solve(ind+1, 0, prices, cnt, n,dp), 0+solve(ind+1, 1, prices, cnt, n,dp));
        }else{
            p = max(prices[ind]+solve(ind+1, 1, prices, cnt-1, n,dp), 0+solve(ind+1, 0, prices, cnt, n,dp));
        }
        return dp[ind][buy][cnt]=p;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(3,vector<int>(3,-1)));
        return solve(0,1,prices,2,n,dp);
    }
};