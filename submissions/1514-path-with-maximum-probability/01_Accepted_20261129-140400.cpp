class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        // prepare adjacency list
        int m=edges.size();
        vector<vector<pair<int,double>>>adj(n);
        for(int i=0; i<m; i++){
            int node1=edges[i][0], node2=edges[i][1];
            double p=succProb[i];
            adj[node1].push_back({node2,p});
            adj[node2].push_back({node1,p}); 
        }
        vector<double>prob(n,0);
        queue<pair<int, double>>q;
        q.push({start_node, 1});
        prob[start_node]=1;
        while(!q.empty()){
            int node=q.front().first;
            double pr=q.front().second;
            q.pop();
            for(auto &it: adj[node]){
                int newnode=it.first;
                double prb=it.second;
                if(prob[newnode]<(pr*prb)){
                    prob[newnode]=pr*prb;
                    q.push({newnode, pr*prb});
                }
            }
        }
        return prob[end_node];
    }
};