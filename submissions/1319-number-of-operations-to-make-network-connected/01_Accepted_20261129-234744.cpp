class DisjointSet{
    // vector<int> rank, parent, size;
    public:
        vector<int> rank, parent, size;
        DisjointSet(int n){
            rank.resize(n+1,0);
            parent.resize(n+1);
            size.resize(n+1);
            for(int i=0; i<=n; i++){
                parent[i]=i;
                size[i]=1;
            }
        }
        int findUltParent(int node){
            if(node==parent[node]) return node;
            return parent[node]=findUltParent(parent[node]);
        }
        
        void union_by_rank(int u, int v, int & cnt){
            int u_p_u=findUltParent(u);
            int u_p_v=findUltParent(v);
            if(u_p_u==u_p_v){
                cnt++;
                return;
            } 
            if(rank[u_p_u]<rank[u_p_v]){
                parent[u_p_u]=u_p_v;
            }
            else if(rank[u_p_v]<rank[u_p_u]){
                parent[u_p_v]=u_p_u;
            }else{
                parent[u_p_v]=u_p_u;
                rank[u_p_u]++;
            }
        }
        
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        DisjointSet s(n);
        int cnt=0;
        for( auto &it: connections){
            s.union_by_rank(it[0], it[1], cnt);
        }
        int components=0;
        for(int i=0; i<n; i++){
            if(s.parent[i]==i){
                components++;
            }
        }
        if(cnt<components-1) return -1;
        return components-1;
    }
};