class Solution {
private:
    int solve(int row, int col,vector<vector<int>>&dp,vector<vector<int>>& obstacleGrid){
        if(row==0 && col==0 &&  obstacleGrid[row][col]==0) return 1;
        if( obstacleGrid[row][col]==1) return 0;
        if(dp[row][col]!=-1) return dp[row][col];
        int left=0;
        int top=0;
        if(row>0) left=solve(row-1,col,dp,obstacleGrid);
        if(col>0) top=solve(row,col-1,dp,obstacleGrid);
        return dp[row][col]=left+top;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int row=obstacleGrid.size();
        int col=obstacleGrid[0].size();
        if(obstacleGrid[0][0]==1) return 0;
        vector<vector<int>>dp(row,vector<int>(col,0));
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                if(i==0 && j==0) dp[i][j]=1;
                else if(obstacleGrid[i][j]==0){
                    int left=0;
                    int top=0;
                    if(i>0 && obstacleGrid[i][j]==0) left=dp[i-1][j];
                    if(j>0 && obstacleGrid[i][j]==0) top=dp[i][j-1];
                    dp[i][j]=left+top;
                }
            }
        }
        return dp[row-1][col-1];
    }
};