class Solution {
private:
    int find(int u, vector<int>& parent){
        if(parent[u]==u) return u;
        return parent[u]=find(parent[u], parent);
    }
    void union_by_size(int u, int v,vector<int>&parent , vector<int>&siz, int &maxi){
        int ult_p_u=find(u, parent), ult_p_v=find(v,parent);
        if(ult_p_u==ult_p_v) return ;
        if(siz[ult_p_v]>siz[ult_p_u]){
            parent[ult_p_u]=ult_p_v;
            siz[ult_p_v]+=siz[ult_p_u];
            maxi=max(maxi, siz[ult_p_v]);
        }else{
            parent[ult_p_v]=ult_p_u;
            siz[ult_p_u]+=siz[ult_p_v];
            maxi=max(maxi, siz[ult_p_u]);
        }
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows=grid.size(), cols=grid[0].size();
        vector<int>parent(rows*cols, 0);
        vector<int>siz(rows*cols, 1);
        for(int i=0; i<rows*cols; i++){
            parent[i]=i;
        }
        int maxi=0;
        int dr[4]={0,1,0,-1};
        int dc[4]={1,0,-1,0};
        for(int i=0; i<rows;i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==0) continue;
                if(!maxi) maxi=1;
                int node=i*cols+j;
                for(int k=0; k<4; k++){
                    int nr=i+dr[k];
                    int nc=j+dc[k];

                    if(nr>=0 && nr<rows && nc>=0 && nc<cols && grid[nr][nc]==1){
                        int adj = nr*cols + nc;
                        union_by_size(node, adj, parent, siz, maxi);
                    }
                }
            }
        }
        return maxi;
    }
};