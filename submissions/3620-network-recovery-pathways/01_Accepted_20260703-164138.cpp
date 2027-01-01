class Solution {
private:
    typedef pair<long long,int> p;
    typedef long long ll;
    int safe(int mid,unordered_map<int, vector<pair<int,int>>>&adj,long long k,int n){
        priority_queue<p, vector<p>, greater<p>>pq;
        vector<ll>dist(n,LLONG_MAX);
        pq.push({0,0});
        dist[0]=0;
        while(!pq.empty()){
            ll dis=pq.top().first, node=pq.top().second;
            pq.pop();
            if(dis>dist[node]) continue;
            if(node==n-1) return true;
            else{
                for(auto it: adj[node]){
                    int weight=it.second, newnode=it.first;
                    if(dist[newnode]>weight+dis && weight>=mid && k>=weight+dis){
                        dist[newnode]=weight+dis;
                        pq.push({weight+dis,newnode});
                    } 
                }
            }
        }
        return false;
    }
public:
    int findMaxPathScore(vector<vector<int>>& edges, vector<bool>& online, long long k) {
        int n=online.size(), r=INT_MIN, l=INT_MAX;
        unordered_map<int, vector<pair<int,int>>>adj;
        for(auto it: edges){
            int u=it[0], v=it[1], cost=it[2];
            if(!online[u] || !online[v]) continue;
            adj[u].push_back({v,cost});
            l=min(l,cost);
            r=max(r,cost);
        }
        if (adj.empty()) return -1;
        int ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(safe(mid,adj,k,n)){
                ans=mid;
                l=mid+1;
            }else r=mid-1;
        }
        return ans;
    }
};