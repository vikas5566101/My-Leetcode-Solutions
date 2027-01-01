class Solution {

public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        // let us first prepare the adjacdency list for nodes
        vector<vector<pair<int, int>>>adj(n);
        for(auto it : edges){
            int start=it[0], end=it[1], weight=it[2];
            adj[start].push_back({end, weight});
        }

        // i will need to keep track previous charcter and its continuously update the character if consecutivity breaks or increase the count if it is same character as previous
        vector<vector<int>>result(n, vector<int>(k+1,INT_MAX));
        priority_queue<pair<pair<int, int>,int>,vector<pair<pair<int,int>,int>>, greater<pair<pair<int,int>,int>>>pq;
        // {{weight, node}, cnt};
        pq.push({{0,0},1});

        while(!pq.empty()){
            auto tp=pq.top();
            int d=tp.first.first, node=tp.first.second, cnt=tp.second;
            pq.pop();
            if(result[node][cnt]<d) continue;

            if(node==n-1) return d;

            for(auto &it: adj[node]){
                int adjnode=it.first, wt=it.second;
                int newcnt= (labels[adjnode]==labels[node]) ? cnt+1:1;
                if(newcnt>k) continue;
                int newdist=d+wt;
                if(newdist<result[adjnode][newcnt]){
                    result[adjnode][newcnt]=newdist;
                    pq.push({{newdist,adjnode},newcnt});
                }
            }

        }
        
        return -1;
    }
};