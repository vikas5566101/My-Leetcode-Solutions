class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // prepare the adjacency list
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto &it: times){
            int source=it[0], target=it[1], weight=it[2];
            adj[source].push_back({target,weight});
        }

        vector<int>dist(n+1,INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        pq.push({k,0});
        dist[k]=0;
        dist[0]=0;
        while(!pq.empty()){
            int dis=pq.top().second, node=pq.top().first;
            pq.pop();
            for(auto &it: adj[node]){
                int wt=it.second, newnode=it.first;
                if(dist[newnode]>wt+dis){
                    dist[newnode]=wt+dis;
                    pq.push({newnode, wt+dis});
                }
            }
        }
        int ans=0;
        for(auto &it: dist){
            if(it==INT_MAX) return -1;
            ans=max(ans, it);
        }
        return ans;
    }
};