class Solution {
private:
    int solve(int row, int j1, int j2, int c,vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
        if(j1<0 || j2<0 || j1>=c || j2>=c) return -1;
        if(row==grid.size()-1){
            if(j1==j2) return  grid[row][j1];
            else return grid[row][j1]+grid[row][j2];
        }
        if(dp[row][j1][j2]!=-1) return dp[row][j1][j2];
        int maxi=0;
        for(int i=-1; i<=1; i++){
            for(int j=-1; j<=1; j++){
                if(j1==j2) maxi=max((solve(row+1,j1+i,j2+j,c,grid,dp)+grid[row][j1]),maxi);
                else maxi=max((solve(row+1,j1+i,j2+j,c,grid,dp)+grid[row][j1]+grid[row][j2]),maxi);
            }
        }
        return dp[row][j1][j2]=maxi;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<vector<int>>>dp(r, vector<vector<int>>(c,vector<int>(c,-1)));
        return solve(0,0,c-1,c,grid,dp);
    }
};