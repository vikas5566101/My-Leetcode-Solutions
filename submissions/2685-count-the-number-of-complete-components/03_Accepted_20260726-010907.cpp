class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto it: edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n,0);
        int cnt=0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                vis[i]=1;
                int vertices=1;
                int edges=adj[i].size();
                queue<int>q;
                q.push(i);
                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    for(auto it: adj[node]){
                        if(!vis[it]){
                            vis[it]=1;
                            vertices++;
                            edges+=adj[it].size();
                            q.push(it);
                        }
                    }
                }
                if(vertices*(vertices-1) == edges) cnt++;
            }
        }
        return cnt;
    }
};