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
        vector<vector<int>>dp(row,vector<int>(col,-1));
        return solve(row-1,col-1,dp,obstacleGrid);
    }
};