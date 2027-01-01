class Solution {
private:
    bool dfs(int initial, int r, int c, int pr, int pc, vector<vector<char>>& grid, vector<vector<int>>& vis, int rows, int cols){
        vis[r][c]=1;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,-1,0,1};
        for(int k=0; k<4; k++){
            int row=r+delrow[k];
            int col=c+delcol[k];
            if(row<rows && col<cols && row>-1 && col>-1 ){
                if(grid[row][col]==initial){
                    if (row == pr && col == pc) continue;
                    if(vis[row][col]) return true;
                    if(dfs(initial,row,col,r,c,grid,vis,rows,cols)) return true;
                }
            }
        }
        return false;
    }
public:
    bool containsCycle(vector<vector<char>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                char initial=grid[i][j];
                if(!vis[i][j]){
                    if(dfs(initial,i,j,-1,-1,grid,vis,rows, cols)) return true;
                }
            }
        }
        return false;
    }
};