class Solution {
// private:
//     int solve(int ind, vector<int>& costs,vector<int>& dp){
//         if(ind==0) return 0;
//         if(dp[ind]!=-1) return dp[ind];
//         int two=1e9;
//         int third=1e9;
//         int one=solve(ind-1,costs,dp)+1;
//         if(ind>1) two=solve(ind-2,costs,dp)+4;
//         if(ind>2) third=solve(ind-3,costs,dp)+9;
//         return dp[ind]=min(one,min(two,third))+costs[ind-1];
//     }
public:
    int climbStairs(int n, vector<int>& costs) {
        vector<int>dp(n+1,-1);
        dp[0]=0;
        for(int i=1; i<=n; i++){
            int one=dp[i-1]+1;
            int two=1e9;
            int third=1e9;
            if(i>1) two=dp[i-2]+4;
            if(i>2) third=dp[i-3]+9;
            dp[i]=min({one,two,third})+costs[i-1];
        }
        return dp[n];
    }
};