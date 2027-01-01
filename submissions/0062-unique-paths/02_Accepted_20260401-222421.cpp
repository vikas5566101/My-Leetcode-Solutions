class Solution {
private:
    int solve(int row, int col, vector<vector<int>>& dp){
        if(row==0 && col==0) return 1;
        if(dp[row][col]!=-1) return dp[row][col];
        int left=0;
        int top=0;
        if(row>0) left=solve(row-1,col,dp);
        if(col>0) top=solve(row,col-1,dp);
        return dp[row][col]=left+top;
    }
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m, vector<int>(n,0));
        for(int i=0; i<m; i++) dp[i][0] =1;
        for(int j=1; j<n; j++) dp[0][j]=1;
        for(int row=1; row<m; row++){
            for(int col=1; col<n; col++){
                int left=dp[row-1][col];
                int right=dp[row][col-1];
                dp[row][col]=left+right;
            }
        }
        return dp[m-1][n-1];
    }
};