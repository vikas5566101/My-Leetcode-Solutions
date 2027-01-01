class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int rows=grid.size(), cols=grid[0].size();
        int ans=0, cnt=0;
        queue<pair<int,int>>q;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]){
                    q.push({i,j});
                }
            }
        }
        if(q.empty() || q.size()==rows*cols) return -1;
        int dist=-1;
        int rowdir[4]={1,0,-1,0};
        int coldir[4]={0,-1,0,1};
        vector<vector<int>> vis = grid;
        while(!q.empty()){
            dist++;
            int size=q.size();
            while(size--){
                int r=q.front().first;
                int c=q.front().second;
                q.pop();
                for(int i=0; i<4; i++){
                    int nr=r+rowdir[i];
                    int nc=c+coldir[i];
                    if(nr>=0 && nr<rows && nc>=0 && nc<cols && vis[nr][nc]==0){
                        vis[nr][nc]=1;
                        q.push({nr,nc});
                    }
                }
            }
        }
        return dist;
    }
};