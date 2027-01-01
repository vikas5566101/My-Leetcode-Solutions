class DSU {
private:
    
public:
    vector<int> parent, rank;
    DSU(int n){
        parent.resize(n);
        rank.resize(n,1);
        for(int i=0; i<n; i++) parent[i]=i;
    }
    int find_ult_parent(int node){
        if(node==parent[node]) return node;
        return parent[node] = find_ult_parent(parent[node]);
    }

    void union_by_rank(int u, int v){
        int ult_parent_u=find_ult_parent(u);
        int ult_parent_v=find_ult_parent(v);
        if(ult_parent_u==ult_parent_v) return;

        if(rank[ult_parent_u]<rank[ult_parent_v]){
            parent[ult_parent_u]=ult_parent_v;
        }else if(rank[ult_parent_u]>rank[ult_parent_v]){
            parent[ult_parent_v]=ult_parent_u;
        }else{
            parent[ult_parent_v]=ult_parent_u;
            rank[ult_parent_u]++;
        }
    }
    
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n=stones.size();
        DSU ds(n);
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(stones[i][0]==stones[j][0] || stones[i][1]==stones[j][1]){
                    ds.union_by_rank(i,j);
                }
            }
        }
        int components=0;
        for(int i=0; i<n; i++){
            if(ds.parent[i]==i) components++;
        }
        return n-components;
    }
};