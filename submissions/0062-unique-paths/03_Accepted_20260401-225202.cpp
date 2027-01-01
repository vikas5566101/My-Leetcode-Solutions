class Solution {
// private:
//     int solve(int row, int col, vector<vector<int>>& dp){
//         if(row==0 && col==0) return 1;
//         if(dp[row][col]!=-1) return dp[row][col];
//         int left=0;
//         int top=0;
//         if(row>0) left=solve(row-1,col,dp);
//         if(col>0) top=solve(row,col-1,dp);
//         return dp[row][col]=left+top;
//     }
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m, vector<int>(n,0));
        for(int row=0; row<m; row++){
            for(int col=0; col<n; col++){
                if(row==0 && col==0) dp[0][0]=1;
                else{int left=0;
                int top=0;
                if(row>0) left=dp[row-1][col];
                if(col>0) top=dp[row][col-1];
                dp[row][col]=left+top;}
            }
        }
        return dp[m-1][n-1];
    }
};