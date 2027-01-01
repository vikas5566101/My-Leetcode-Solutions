class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        //adj list {vertex,time}
        vector<vector<pair<int,int>>>adj(n);
        for(auto it: roads){
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }

        //time vector containing minimimum time
        vector<long long>time(n,LLONG_MAX);
        time[0]=0;
        vector<int>ways(n,0);
        ways[0]=1;
        // priority queue {toataltime,node}
        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
        pq.push({0,0});
        int mod=int(1e9+7);
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            long long total_time=it.first;
            int v=it.second;
            if(total_time > time[v]) continue;
            for(auto & itr: adj[v]){
                long long path_time=itr.second+total_time;
                int node=itr.first;

                if(path_time<time[node]){
                    time[node]=path_time;
                    ways[node]=ways[v];
                    pq.push({time[node],node});
                }
                else if(path_time==time[node]){
                    ways[node]= (ways[node]+ways[v])%mod;
                }
            }
        }
        return ways[n-1];
    }
};