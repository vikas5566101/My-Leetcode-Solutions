class Solution {
private:
    bool dfs(int i, int j, vector<vector<int>>& grid,int rows, int cols){
        // base case
        if(i<0 || i>=rows || j<0 || j>=cols) return false;
        if(grid[i][j]) return true;
        grid[i][j]=1;
        return dfs(i+1,j,grid,rows,cols) & dfs(i-1,j,grid, rows,cols) & dfs(i,j+1,grid,rows,cols) &dfs(i,j-1,grid,rows,cols);
    }
public:
    int closedIsland(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        int cnt=0;
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(!grid[i][j]){
                    cnt+=dfs(i,j,grid,rows,cols);
                }
            }
        }
        return cnt;
    }
};