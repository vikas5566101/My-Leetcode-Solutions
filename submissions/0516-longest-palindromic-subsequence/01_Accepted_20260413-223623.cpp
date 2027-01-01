class Solution {
private:
    int solve(int i1, int i2, string &s, int n, vector<vector<int>>& dp){
        //base case 
        if(i1>=n || i2<0 || i1>i2) return 0;

        // if matching found then
        if(dp[i1][i2]!=-1) return dp[i1][i2];
        if(s[i1]==s[i2]){
            if(i1!=i2) return dp[i1][i2]= 2+solve(i1+1, i2-1, s, n,dp);
            else return dp[i1][i2]=1+solve(i1+1, i2-1, s, n,dp);
        }
        int left=solve(i1, i2-1, s, n,dp);
        int right=solve(i1+1, i2, s, n,dp);
        return dp[i1][i2]=max(left,right);
    }
public:
    int longestPalindromeSubseq(string s) {
        int n=s.length();
        vector<vector<int>>dp(n, vector<int>(n,-1));
        return solve(0, n-1, s, n,dp);
    }
};