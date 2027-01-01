class Solution {
private:
    int solve(int n, int a, int copy, vector<vector<int>>& dp){
        if(a>n) return 1e9;
        if(a==n) return 0;
        if(dp[a][copy]!=-1) return dp[a][copy];
        // paste the copied part
        int paste=1+solve(n, a+copy, copy ,dp);
        // copy and paste the whole part 
        int both =2+solve(n,a+a,a,dp);
        return dp[a][copy] = min(paste,both);
    }
public:
    int minSteps(int n) {
        if(n==1) return 0;
        vector<vector<int>>dp(n+1, vector<int>(n+1,-1));
        return min(1+solve(n,1,1,dp), 2+solve(n,2,1,dp));
    }
};