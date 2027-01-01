class Solution {
private:
   bool dfs(int i, vector<int>&vis,vector<int>& pathvis, vector<vector<int>>& graph,vector<int>& check){
        vis[i]=1;
        pathvis[i]=1;
        check[i]=0;
        for(int it: graph[i]){
            if(!vis[it]){
               if(dfs(it,vis, pathvis,graph,check)){
                check[it]=0;
                return true;
               }
            }else if(pathvis[it]){
                check[it]=0;
                return true;
            }
        }
        check[i]=1;
        pathvis[i]=0;
        return false;
    }
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<int>vis(V,0);
        vector<int> check(V,0);
        vector<int>pathvis(V,0);
        vector<int> ans;
        for(int i=0; i<V; i++){
            if(!vis[i]){
                (dfs(i,vis,pathvis,graph,check));
            }
        }
        for(int i=0; i<V; i++){
            if(check[i]==1) ans.push_back(i);
        }
        return ans;

    }
};