class Solution {
// private:
//     int solve(int ind, vector<int>& cost,vector<int>& dp){
//         if(ind==0 || ind==1) return cost[ind];
//         if(dp[ind]!=-1) return dp[ind];
//         int left=solve(ind-1,cost,dp);
//         int right=solve(ind-2,cost,dp);
//         return dp[ind]=min(left,right)+cost[ind];
//     }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        cost.push_back(0);
        int n=cost.size();
        // vector<int>dp(n+1,0);
        int prev2=cost[0];
        int prev1=cost[1];
        for(int i=2; i<n; i++){
            int curr=min(prev1,prev2)+cost[i];
            prev2=prev1;
            prev1=curr;
        }
        return prev1;
    }
};