class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<int>indegree(n);
        if(n==1){
            vector<int>temp;
            temp.push_back(0);
            return temp;
        }
        if(edges.size()==1) return edges[0];
        vector<vector<int>>adj(n);
        for(auto &it: edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
            indegree[it[0]]++;
            indegree[it[1]]++;
        }
        
        queue<int>q;

        for(int i=0; i<n; i++){
            if(indegree[i]==1){
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int m=q.size();
            while(m--){
                int node=q.front();
                q.pop();
                n--;
                for(auto it: adj[node]){
                    indegree[it]--;
                    if(indegree[it]==1) q.push(it);
                }
            }
            if(n<=2){
                while(!q.empty()){
                    ans.push_back(q.front());
                    q.pop();
                }
                return ans;
            }
        }
        return ans;
    }
};