class Solution {
private:
    long long dfs(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& vis, int rows, int cols){
        if(i<0|| i>=rows || j<0 || j>=cols) return 0;
        if(grid[i][j]==0 || vis[i][j]==1) return 0;
        vis[i][j]=1;
        return grid[i][j]+dfs(i,j+1,grid,vis,rows,cols)+dfs(i+1, j, grid, vis,rows,cols)+ dfs(i,j-1, grid, vis,rows,cols)+ dfs(i-1, j, grid, vis,rows,cols);
    }
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int rows=grid.size();
        int cols=grid[0].size();
        int cnt=0;
        // i will need to traverse all connected commponents , 
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        // i think we dont need visited matrix here , because we will traverse through the grid and
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j] && !vis[i][j]){
                    
                    if(dfs(i, j, grid,vis,rows,cols)%k==0) cnt++;
                }
            }
        }
        return cnt;
    }
};