class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        // prepare the adjancey list
        vector<vector<int>>adj(n+1);
        for(auto &it: dislikes){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<int>vis(n+1,-1);
        for(int i=1; i<n; i++){
            if(vis[i]!=-1) continue;
            queue<pair<int,int>>q;
            q.push({i,0});
            vis[i]=0;
            
            while(!q.empty()){
                int node=q.front().first;
                int lastcolor=q.front().second;
                q.pop();
                for(auto &it: adj[node]){
                    if(vis[it]!=-1){
                        if(vis[it]==lastcolor) return false;
                    }else{
                        vis[it]=(lastcolor==0)?1:0;
                        q.push({it,vis[it]});
                    }

                }
            }
        }
        return true;
    }
};