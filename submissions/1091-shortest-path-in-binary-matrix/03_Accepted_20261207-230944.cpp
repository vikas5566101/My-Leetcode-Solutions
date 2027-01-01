class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return -1;
        vector<vector<int>>vis(n,vector<int>(n,0));
        queue<pair<pair<int,int>, int>>pq;
        pq.push({{0,0},1});
        vis[0][0]=1;
        vector<vector<int>>directions;
            directions = {{-1,0},{-1,1},{0,1},{1,0},{1,-1},{0,-1},{-1,-1},{1,1}};
        while(!pq.empty()){
            int r=pq.front().first.first;
            int c=pq.front().first.second;
            int dis=pq.front().second;
            pq.pop();
            if(r==n-1 && c==n-1) return dis;
            for(auto &it : directions){
                int nr=r+it[0], nc=c+it[1];
                if(nr>-1 && nr<n && nc>-1 && nc<n && grid[nr][nc]==0 && vis[nr][nc]==0){
                    vis[nr][nc]=1;
                    pq.push({{nr,nc},dis+1});
                }
            }
        }
        return -1;
    }
};