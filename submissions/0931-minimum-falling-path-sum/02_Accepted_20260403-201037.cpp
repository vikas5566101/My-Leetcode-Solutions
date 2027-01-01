class Solution {
private:
    // int solve(int row, int col, vector<vector<int>>& matrix,int cols,vector<vector<int>>& dp){
    //     if(row==0) return matrix[row][col];
    //     if(dp[row][col]!=1e9) return dp[row][col];
    //     int left=1e9, right=1e9, top=1e9;
    //     if(row>0) {
    //         top=solve(row-1,col,matrix,cols,dp);
    //         if(col<cols-1)right=solve(row-1,col+1,matrix,cols,dp);
    //         if(col>0) left=solve(row-1,col-1,matrix,cols,dp);
    //     } 
    //     return dp[row][col]=min(top,min(left,right))+matrix[row][col];
    // }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        vector<vector<int>>dp(rows,vector<int>(cols,1e9));
        for(int i=0; i<cols; i++) dp[0][i]=matrix[0][i];

        for(int i=1; i<rows; i++){
            for(int j=0; j<cols; j++){
                int top=dp[i-1][j];
                int left=1e9, right=1e9;
                if(j>0) left=dp[i-1][j-1];
                if(j<cols-1) right=dp[i-1][j+1];
                dp[i][j]=min(top,min(left,right)) + matrix[i][j];
            }
        }
        int ans=1e9;
        for(int i=0; i<cols; i++){
            if(dp[rows-1][i]<ans) ans=dp[rows-1][i];
        }
        return ans;
    }
};