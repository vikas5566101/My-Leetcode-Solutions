class Solution {
private: 
    bool dfs(int source, int destination, vector<vector<int>>& adj,vector<int>&vis){
        // base condition
        if(source==destination) return true;
        if(vis[source]==1) return false;
        vis[source]=1;
        bool res=false;
        for(auto it: adj[source]){
            if(vis[it]==0) res= res|dfs(it, destination,adj,vis);
        }
        return res;
    }
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto it: edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n,0);
        return dfs(source,destination,adj,vis);
    }
};