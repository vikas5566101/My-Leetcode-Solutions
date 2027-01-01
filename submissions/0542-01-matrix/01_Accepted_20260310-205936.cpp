class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<int>>ans(rows, vector<int>(cols,0));
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        queue<pair<pair<int, int>,int>>q;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==0){
                    q.push({{i,j},0});
                    vis[i][j]=1;
                }
            }
        }
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int d=q.front().second;
            q.pop();
            ans[r][c]=d;
            for(int i=0; i<4; i++){
                int nrow=r+delrow[i];
                int ncol=c+delcol[i];
                if(nrow>-1 && nrow<rows && ncol>-1 && ncol<cols){
                    if(vis[nrow][ncol]==0){
                        vis[nrow][ncol]=1;
                        q.push({{nrow,ncol},d+1});
                    }
                }
            }
            
        }
        return ans;
    }
};