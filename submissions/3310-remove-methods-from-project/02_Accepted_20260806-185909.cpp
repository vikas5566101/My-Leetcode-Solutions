class Solution {
 private:
    void dfs(int node, vector<int>&vis,vector<vector<int>>&adj){
        vis[node]=1;
        for(auto &it: adj[node]){
            if(!vis[it]){
                dfs(it,vis,adj);
            }
        }
    }   
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>>adj(n);
        vector<int>arr;

        for(auto &it: invocations){
            adj[it[0]].push_back(it[1]);
        }

        vector<int>susp(n,0);
        dfs(k,susp, adj);

        for(auto &it: invocations){
            if(!susp[it[0]] && susp[it[1]]){
                vector<int>ans;
                for(int i=0; i<n; i++) ans.push_back(i);
                return ans;
            }
        }
        vector<int>ans;
        for(int i=0; i<n; i++){
            if(!susp[i]) ans.push_back(i);
        }
        return ans;
    }
};