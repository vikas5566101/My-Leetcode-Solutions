class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int rows=graph.size();
        vector<int>vis(rows,-1);
        for(int i=0; i<rows; i++){
            if(vis[i]==-1){
                queue<int>q;
                q.push(i);
                vis[i]=0;

                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    int color=vis[node];
                    for(auto it: graph[node]){
                        if(vis[it]==-1){
                            vis[it]=(color==0)?1:0;
                            q.push(it);
                        }else if(vis[it]==color){
                            return false;
                        }
                    }
                }
            }
        }  
        return true;
    }
};