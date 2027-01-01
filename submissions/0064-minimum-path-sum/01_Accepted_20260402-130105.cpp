class Solution {
private:
    int sum(int row, int col, vector<vector<int>>& grid,vector<vector<int>>& dp){
        if(row==0 && col==0) return grid[row][col];
        if(dp[row][col]!=-1) return dp[row][col];
        int left=INT_MAX;
        int top=INT_MAX;
        if(row>0) top=sum(row-1,col,grid,dp);
        if(col>0) left=sum(row,col-1,grid,dp);
        return dp[row][col]=min(top,left)+grid[row][col];
    }
public:
    int minPathSum(vector<vector<int>>& grid){
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<int>>dp(rows,vector<int>(cols,-1));
        return sum(rows-1, cols-1, grid,dp);
    }
};