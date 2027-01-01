class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int rows=flights.size();
        // adjacency list for n cities(vertices) {stop,cost}
        vector<vector<pair<int,int>>> adj(n);
        for(auto it : flights){
            int start=it[0];
            int stop=it[1];
            int cost=it[2];
            adj[start].push_back({stop,cost});
        }

        vector<int>dist(n,1e9);
        dist[src]=0;

        // priority queue (min heap) {{stops,cost},vertex(city)}
        // we dont need priority queue as we taking no of stops as first and
        // it will increase by unity in each iteration so simple queue will 
        // work here
        queue<pair<pair<int,int>,int>>q;
        q.push({{0,0},src});

        while(!q.empty()){
            auto it= q.front();
            q.pop();
            int cost=it.first.second;
            int stops=it.first.first;
            int v=it.second;
            
            for(auto it: adj[v]){
                int price=it.second;
                int city=it.first;
                if(price+cost<dist[city] && stops<=k){
                    dist[city]=price+cost;
                    q.push({{stops+1,dist[city]},city});
                }
            }
        }
        if(dist[dst]!=1e9) return dist[dst];
        return -1;
    }
};