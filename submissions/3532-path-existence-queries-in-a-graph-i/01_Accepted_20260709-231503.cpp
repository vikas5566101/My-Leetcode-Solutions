class Solution {
private:
    int find_ult_p(int u, vector<int>&parent){
        if(parent[u]==u) return u;
        return parent[u]=find_ult_p(parent[u],parent);
    }
    void union_by_size(int u , int v,vector<int>&parent, vector<int>&siz){
        int ult_u=find_ult_p(u,parent);
        int ult_v=find_ult_p(v, parent);
        if(ult_u==ult_v) return ;
        if(siz[ult_u]>siz[ult_v]){
            parent[ult_v]=ult_u;
            siz[ult_u]+=siz[ult_v];
        }else{
            parent[ult_u]=ult_v;
            siz[ult_v]+=siz[ult_u];
        }
    }
public:
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        vector<int>siz(n,1);
        vector<int>parent(n);
        for(int i=0; i<n; i++) parent[i]=i;
        for(int i=0; i<n-1; i++){
            if(nums[i+1]-nums[i]<=maxDiff) union_by_size(i,i+1,parent,siz);
        }
        vector<bool>ans;
        for(auto it: queries){
            if(find_ult_p(it[0],parent)==find_ult_p(it[1],parent)) ans.push_back(true);
            else ans.push_back(false);
        }
        return ans;
    }
};