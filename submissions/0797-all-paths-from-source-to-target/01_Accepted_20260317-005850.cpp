class Solution {
private:
    void dfs(int i, int n,vector<vector<int>>& graph,vector<int>& curr, vector<vector<int>>& paths){
        curr.push_back(i);
        if(i==n) paths.push_back(curr);
        for(int it: graph[i]){
            dfs(it,n,graph,curr,paths);
        }
        curr.pop_back();
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<vector<int>>paths;
        vector<int>curr;
        dfs(0,V-1,graph,curr,paths);
        return paths;
    }
};