class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int rows=maze.size(), cols=maze[0].size();
        if(maze[entrance[0]][entrance[1]]=='+') return -1;
        maze[entrance[0]][entrance[1]]='+';
        vector<vector<int>>vis(rows,vector<int>(cols,0));
        queue<pair<pair<int,int>,int>> pq;
        pq.push({{entrance[0],entrance[1]},0});
        vis[entrance[0]][entrance[1]]=1;
        int delrow[]={1,0,-1,0};
        int delcol[]={0,1,0,-1};
        while(!pq.empty()){
            int r=pq.front().first.first, c=pq.front().first.second, dist=pq.front().second;
            if(r==rows-1 || r==0 || c==cols-1 || c==0){
                if(r!=entrance[0] || c!=entrance[1])return dist;
            }
            pq.pop();
            for(int i=0; i<4; i++){
                int nr=r+delrow[i], nc=c+delcol[i];
                if(nr>-1 && nr<rows && nc>-1 && nc<cols && maze[nr][nc]=='.' && vis[nr][nc]==0){
                    vis[nr][nc]=1;
                    pq.push({{nr,nc},dist+1});
                }
            }
        }
        return -1;
    }
};