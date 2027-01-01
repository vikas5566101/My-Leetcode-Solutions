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
        
        void union_by_rank(int u, int v){
            int u_p_u=findUltParent(u);
            int u_p_v=findUltParent(v);
            if(u_p_u==u_p_v) return;
            if(rank[u_p_u]<rank[u_p_v]){
                parent[u]=u_p_v;
            }
            else if(rank[u_p_v]<rank[u_p_u]){
                parent[u_p_v]=u_p_u;
            }else{
                parent[u_p_v]=u_p_u;
                rank[u_p_v]++;
            }
        }
        void union_by_size(int u, int v){
            int u_p_u=findUltParent(u);
            int u_p_v=findUltParent(v);
            if(u_p_u==u_p_v) return;
            if(size[u_p_u]<size[u_p_v]){
                parent[u]=u_p_v;
                size[u_p_v]+=size[u_p_u];
            }
            else{
                parent[u_p_v]=u_p_u;
                rank[u_p_v]+=size[u_p_u];
            }
        }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        DisjointSet ds(n);
        vector<int>ans(2,0);
        for(auto it: edges){
            int u=it[0];
            int v=it[1];
            if(ds.findUltParent(u)==ds.findUltParent(v)){
                ans[0]=u;
                ans[1]=v;
            }
            else ds.union_by_size(u,v);
        }
        return ans;
    }
};