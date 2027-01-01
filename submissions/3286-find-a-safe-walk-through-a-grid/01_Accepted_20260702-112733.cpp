class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int rows=grid.size(), cols=grid[0].size();
        priority_queue<pair<int,pair<int,int>>>q;
        if(grid[0][0]) health--;
        if(health==0) return false;
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        q.push({health,{0,0}});
        vis[0][0]=1;
        int rowd[4]={-1,0,1,0};
        int cold[4]={0,-1,0,1};
        while(!q.empty() && health){
            int r=q.top().second.first, c=q.top().second.second, h=q.top().first;
            q.pop();
            for(int i=0; i<4; i++){
                int r1=r+rowd[i], c1=c+cold[i];
                if(r1>=0 && c1>=0 && r1<rows && c1<cols && !vis[r1][c1]){
                    int nh=h-grid[r1][c1];
                    if(nh && r1==rows-1 && c1==cols-1) return true;
                    else if(nh){
                        q.push({nh,{r1,c1}});
                        vis[r1][c1]=1;
                    }
                }
            }
        }
        return false;
    }
};