class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        vector<int>ans;
        
        if(rows==1 && cols==1){
            ans.push_back(0);
            ans.push_back(0);
            return ans;
        }
        vector<vector<int>>vis(rows+1, vector<int>(cols+1,0));
        stack<pair<int,int>> q;
        q.push({0,0});
        int lr=-1, lc=-1;
        while(!q.empty()){
            int r=q.top().first;
            int c=q.top().second;
            q.pop();
            if(r==rows || c==cols || r==-1 || c==-1 ||  vis[r][c]==1 ){
                ans.push_back(lr);
                ans.push_back(lc);
                return ans;
            }else{
                lr=r;
                lc=c;
                vis[r][c]=1;
                if(grid[r][c]=='R') q.push({r,c+1});
                else if(grid[r][c]=='L') q.push({r,c-1});
                else if(grid[r][c]=='D') q.push({r+1,c});
                else q.push({r-1,c});  
            }
        }
        return ans;
    }
};