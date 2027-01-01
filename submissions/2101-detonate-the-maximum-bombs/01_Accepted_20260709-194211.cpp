class Solution {
private:
    int dfs(int node, vector<int>&vis, vector<vector<int>>& adj){
        if(adj[node].size()==0) return 0;
        int cnt=0;
        for(auto it: adj[node]){
            if(!vis[it]){
                vis[it]=1;
                cnt+=1+dfs(it,vis,adj);
            }
        }
        return cnt;
    }
public:
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n=bombs.size();
        vector<vector<int>>adj(n);
        for(int i=0; i<n; i++){
            int x1=bombs[i][0], y1=bombs[i][1], r1=bombs[i][2];
            for(int j=0; j<n; j++){
                int x2=bombs[j][0], y2=bombs[j][1];
                long long dis=(1ll)*(x2-x1)*(x2-x1)+(1ll)*(y2-y1)*(y2-y1);
                if(i!=j && (1ll)*r1*r1>=dis){
                    adj[i].push_back(j);
                }
            }
        }
        int cnt=1;
        for(int i=0; i<n; i++){
            vector<int>vis(n,0);
            vis[i]=1;
            cnt=max(cnt,1+dfs(i,vis,adj));
        }
        return cnt;
    }
};