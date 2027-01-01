class Solution {
typedef pair<int,int>p;
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<p>>adj(n+1);
        for(const auto &it: roads){
            int u=it[0], v=it[1], d=it[2];
            adj[u].push_back({v,d});
            adj[v].push_back({u,d});
        }
        vector<int>vis(n+1,0);
        queue<int>q;
        q.push(1);
        vis[1]=1;
        int ans=INT_MAX;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(const auto &it:adj[node]){
                ans=min(ans,it.second);
                if(!vis[it.first]){
                    vis[it.first]=1;
                    q.push(it.first);
                }
            }
        }
        return ans;
    }
};