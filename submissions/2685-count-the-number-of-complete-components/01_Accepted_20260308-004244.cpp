class Solution {
private:
    bool bfs(int i, vector<vector<int>>&adj, vector<int>& vis){
        vis[i]=1;
        queue<int>q;
        q.push(i);
        int nodes=0;
        int edge=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            nodes++;
            edge+=adj[node].size();
            for(int j=0; j<adj[node].size(); j++){
                if(!vis[adj[node][j]]){
                    vis[adj[node][j]]=1;
                    q.push(adj[node][j]);
                }
            }
        }
        edge = edge / 2;

        return edge == nodes*(nodes-1)/2;
    }
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i=0; i<edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        vector<int> vis(n,0);
        int cnt=0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                
                if(bfs(i,adj,vis)) cnt++;
            }
        }
        return cnt;
    }
};