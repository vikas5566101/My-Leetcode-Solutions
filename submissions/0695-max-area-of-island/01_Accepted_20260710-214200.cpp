class Solution {
private:
    int rowd[4]={0,1,0,-1};
    int cold[4]={1,0,-1,0};

    int bfs(int i, int j, int rows, int cols, vector<vector<int>>& vis, vector<vector<int>>& grid){
        queue<pair<int,int>>q;
        vis[i][j]=1;
        q.push({i,j});
        int cnt=1;
        while(!q.empty()){
            int r=q.front().first, c=q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int nr=r+rowd[i], nc=c+cold[i];
                if(nr<rows && nc<cols && nr>=0 && nc>=0 && !vis[nr][nc] && grid[nr][nc]==1){
                    cnt++;
                    vis[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
        return cnt;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows=grid.size(), cols=grid[0].size();
        vector<vector<int>>vis(rows,vector<int>(cols,0));
        int cnt=0;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    cnt=max(cnt,bfs(i, j, rows, cols, vis,grid));
                }
            }
        }
        return cnt;
    }
};