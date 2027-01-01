class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows=heights.size();
        int cols=heights[0].size();

        vector<vector<int>>dist(rows,vector<int>(cols,1e9));
        dist[0][0]=0;

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{0,0}});

        //four dimension check
        int delrow[]={-1,0,1,0};
        int delcol[]={0,-1,0,1};
        int effort=0;
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int dis=it.first;
            int r=it.second.first;
            int c=it.second.second;
            int val=heights[r][c];
            for(int i=0; i<4; i++){
                int nr=r+delrow[i];
                int nc=c+delcol[i];

                if(nr>-1 && nr<rows && nc>-1 && nc<cols ){
                    int val2=heights[nr][nc];
                    effort=max(dis,abs(val-val2));
                    if(effort<dist[nr][nc]){
                        dist[nr][nc]=effort;
                        pq.push({effort,{nr,nc}});
                    }
                }
            }
        }
        return dist[rows-1][cols-1];

    }
};