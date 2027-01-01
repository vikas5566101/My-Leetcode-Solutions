class Solution {
private:
    int rowdir[4]={-1,0,1,0};
    int coldir[4]={0,1,0,-1};

    bool isValid(int i, int j, vector<vector<bool>>& vis){
        if(i<0 || j<0 || i>=vis.size() || j>=vis.size() || vis[i][j]) return false;
        return true;
    }

    bool isSafe(int x, vector<vector<int>>& dis){
        int  n=dis.size();
        if(dis[0][0]<x) return false;
        queue<pair<int,int>>q;
        q.push({0,0});
        vector<vector<bool>>vis(n, vector<bool>(n,false));
        vis[0][0]=true;
        while(!q.empty()){
            int currRow=q.front().first;
            int currCol=q.front().second;
            q.pop();
            if(currRow==n-1 && currCol==n-1) return true;
            for(int i=0; i<4; i++){
                int newRow=currRow+rowdir[i];
                int newCol=currCol+coldir[i];
                if(isValid(newRow, newCol, vis)){
                    if(dis[newRow][newCol]<x) continue;
                    vis[newRow][newCol]=true;                        
                    q.push({newRow,newCol});
                }
            }
        }
        return false;
    }
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0] || grid[n-1][n-1]) return 0;
        queue<pair<int,int>>q;
        vector<vector<int>>dis(n, vector<int>(n,0));
        vector<vector<bool>>vis(n, vector<bool>(n,false));
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]){
                    q.push({i,j});
                    vis[i][j]=true;
                }
            }
        }
        int len=0;
        while(!q.empty()){
            int s=q.size();
            while(s--){
                int currRow=q.front().first;
                int currCol=q.front().second;
                dis[currRow][currCol]=len;
                q.pop();
                for(int i=0; i<4; i++){
                    int newRow=currRow+rowdir[i];
                    int newCol=currCol+coldir[i];
                    if(!isValid(newRow, newCol, vis)) continue;
                    vis[newRow][newCol]=true;
                    q.push({newRow,newCol});
                }
            }
            len++;
        }
        int low=0, high=n-1,ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isSafe(mid,dis)){
                low=mid+1;
                ans=mid;
            }
            else high=mid-1;
        }
        return ans;
    }
};