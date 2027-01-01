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
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        DisjointSet ds(n);
        unordered_map<string, int>mailmap;
        for(int i=0; i<n; i++){
            for(int j=1; j<accounts[i].size(); j++){
                string mail=accounts[i][j];
                if(mailmap.find(mail)==mailmap.end()){
                    mailmap[mail]=i;
                }else{
                    ds.union_by_size(i,mailmap[mail]);
                }
            }
        }
        vector<string>merge[n];
        for(auto it: mailmap){
            string mail=it.first;
            int node=ds.findUltParent(it.second);
            merge[node].push_back(mail);
        } 

        vector<vector<string>>ans;
        for(int i=0; i<n; i++){
            if(merge[i].size()==0) continue;
            sort(merge[i].begin(),merge[i].end());
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(auto it: merge[i]) temp.push_back(it);
            ans.push_back(temp);
        }
        return ans;
    }
};