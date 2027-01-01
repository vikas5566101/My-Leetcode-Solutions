class Solution {
    private:
    void bfs(int i, int j, vector<vector<char>>& grid, vector<vector<int>>& vis, int rows, int cols){
        vis[i][j]=1;
        queue<pair<int, int>> q;
        q.push({i,j});
        int delrow[]={-1,0,1,0};
        int delcol[]={0,-1,0,1};
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                    int nrow=row+delrow[i];
                    int ncol=col+delcol[i];
                    if(nrow>-1 && nrow<rows && ncol>-1 && ncol<cols && grid[nrow][ncol]=='1' && !vis[nrow][ncol]){
                        vis[nrow][ncol]=1;
                        q.push({nrow, ncol});
                    }
                
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        
        vector<vector<int>> vis(rows,vector<int>(cols,0));
        
        int cnt=0;
        
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    cnt++;
                    bfs(i,j,grid,vis,rows,cols);
                }
            }
        }
        return cnt;
    }
};