class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int rows=isWater.size(), cols=isWater[0].size();
        // water ==1 and land ==0 but in output water =0 and land >0
        // multisource bfs
        // intially push all the water into a queue with their height as 0 and then apply bfs level wise
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        vector<vector<int>>height(rows, vector<int>(cols,0));
        queue<pair<pair<int,int>,int>>q;
        // {{row,col},height}
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(isWater[i][j]==1){
                    q.push({{i,j},0});
                    vis[i][j]=1;
                }
            }
        }
        int delrow[4]={1,0,-1,0};
        int delcol[4]={0,-1,0,1};
        while(!q.empty()){
            int r=q.front().first.first, c=q.front().first.second;
            int h=q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int nr=r+delrow[i], nc=c+delcol[i];
                if(nr<0 || nr==rows || nc<0 || nc==cols || vis[nr][nc]==1) continue;
                vis[nr][nc]=1;
                height[nr][nc]=h+1;
                q.push({{nr,nc},h+1});
            }
        } 
        return height;
    }
};