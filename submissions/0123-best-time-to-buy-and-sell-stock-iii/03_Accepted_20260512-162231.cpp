class Solution {
// private:
//     int solve(int ind, int buy, vector<int>& prices, int cnt, int n,vector<vector<vector<int>>>& dp){
//         //base case
//         if(ind==n || cnt==0) return 0;
        
//         if(dp[ind][buy][cnt]!=-1) return dp[ind][buy][cnt];
//         int p=0;
//         if(buy){
//             p = max(-prices[ind]+solve(ind+1, 0, prices, cnt, n,dp), 0+solve(ind+1, 1, prices, cnt, n,dp));
//         }else{
//             p = max(prices[ind]+solve(ind+1, 1, prices, cnt-1, n,dp), 0+solve(ind+1, 0, prices, cnt, n,dp));
//         }
//         return dp[ind][buy][cnt]=p;
//     }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        // vector<vector<vector<int>>>dp(n,vector<vector<int>>(3,vector<int>(3,0)));
        vector<vector<int>>curr(3,vector<int>(3,0));
        vector<vector<int>>prev(3,vector<int>(3,0));
        for(int ind=n-1; ind>=0; ind--){
            for(int buy=0; buy<=1; buy++){
                for(int cnt=1;cnt<=2; cnt++){
                    if(buy){
                        curr[buy][cnt]= max(-prices[ind]+prev[0][cnt], prev[buy][cnt]);
                    }else{
                        curr[buy][cnt]= max(prices[ind]+prev[1][cnt-1], 0+prev[0][cnt]);
                    }
                }
            }
            prev=curr;
        }
        return prev[1][2];
    }
};