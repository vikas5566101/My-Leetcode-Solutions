class Solution {
private:
    int delrow[4]={0,1,0,-1};
    int delcol[4]={1,0,-1,0};
    bool dfs_detect_cycle(int r, int c, int pr, int pc, vector<vector<char>>&grid, vector<vector<int>>&vis, int rows, int cols){
        vis[r][c]=1;
        for(int i=0; i<4; i++){
            int nr=r+delrow[i];
            int nc=c+delcol[i];

            if(nr<0 || nr==rows || nc<0 || nc== cols || grid[r][c]!=grid[nr][nc] || (nr==pr && nc==pc)){
                continue;
            }
            if(vis[nr][nc]==1) return true;
            if((dfs_detect_cycle(nr,nc,r,c,grid,vis,rows,cols))) return true;
        }
        return false;
    }
public:
    bool containsCycle(vector<vector<char>>& grid) {
        int rows=grid.size(), cols=grid[0].size();
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        //{current node, parentnode}
        queue<pair<pair<int,int>,pair<int,int>>>q;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(vis[i][j]==1) continue;
                else if(dfs_detect_cycle(i,j,-1,-1,grid,vis,rows,cols)==true){
                    return true;
                }
                // vis[i][j]=1;
                // q.push({{i,j},{-1,-1}});
                // while(!q.empty()){
                //     int noder=q.front().first.first;
                //     auto nodec=q.front().first.second;
                //     auto parentr=q.front().second.first;
                //     auto parentc=q.front().second.second;
                //     q.pop();
                //     vis[noder][nodec]=1;
                //     for(int i=0; i<4; i++){
                //         int newrow=noder+delrow[i];
                //         int newcol=nodec+delcol[i];
                //         if(newrow<0 || newrow==rows || newcol<0 || newcol==cols || grid[newrow][newcol]!=grid[noder][nodec] || (parentr==newrow && parentc==newcol)) continue;

                //         if(vis[newrow][newcol]==1) return true;
                //         else {
                //             vis[newrow][newcol]=1;
                //             q.push({{newrow,newcol},{noder,nodec}});
                //         }
                //     }
                // }
            }
        }
        return false;
    }
};