class Solution {
private:
    int solve(int i1, int i2, string & s, int n, vector<vector<int>>& dp){
        // base case
        if( i1==n || i1>=i2 || i2<0 ) {
            return 0;
        }
        if(dp[i1][i2]!=-1) return dp[i1][i2];
        if(s[i1]==s[i2]) return dp[i1][i2] = solve( i1+1, i2-1, s, n,dp);
        int left=1+solve(i1+1, i2, s,n,dp);
        int right=1+solve(i1, i2-1, s,n,dp);
        return dp[i1][i2] = min(left, right);
    }
public:
    int minInsertions(string s) {
        int n=s.length();
        vector<vector<int>> dp(n, vector<int>(n,-1));
        return solve(0, n-1, s,n,dp);
    }
};