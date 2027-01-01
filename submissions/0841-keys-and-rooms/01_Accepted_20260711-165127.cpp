class Solution {

public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<int>vis(n,0);
        vector<vector<int>>adj(n);
        for(int i=0; i<n; i++){
            for(int j=0; j<rooms[i].size(); j++){
                adj[i].push_back(rooms[i][j]);
            }
        }
        queue<int>q;
        q.push(0);
        vis[0]=1;
        int cnt=1;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto it: adj[node]){
                if(!vis[it]){
                    vis[it]=1;
                    cnt++;
                    q.push(it);
                }
            }
        }
        return (cnt==n);
    }
};