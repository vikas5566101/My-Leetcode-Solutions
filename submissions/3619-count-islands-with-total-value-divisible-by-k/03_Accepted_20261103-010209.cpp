class Solution {
private:
    long long dfs(int i, int j, vector<vector<int>>& grid, int rows, int cols){
        if(i<0|| i>=rows || j<0 || j>=cols || grid[i][j]==0) return 0;
        int s=grid[i][j];
        grid[i][j]=0;
        return s+dfs(i,j+1,grid,rows,cols)+dfs(i+1, j, grid,rows,cols)+ dfs(i,j-1, grid,rows,cols)+ dfs(i-1, j, grid,rows,cols);
    }
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int rows=grid.size();
        int cols=grid[0].size();
        int cnt=0;
         
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]){   
                    if(dfs(i, j, grid,rows,cols)%k==0) cnt++;
                }
            }
        }
        return cnt;
    }
};