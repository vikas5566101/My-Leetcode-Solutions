class Solution {
public:
    int minJumps(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int, vector<int>>mp;
        for(int i=0; i<n; i++){
            mp[nums[i]].push_back(i);
        }
        vector<int>vis(n,0);
        vis[0]=1;
        queue<pair<int,int>> q;
        q.push({0,0});
        while(!q.empty()){
            int i=q.front().second;
            int len=q.front().first;
            q.pop();
            if(i==n-1) return len;
            if(i+1<n && !vis[i+1]){
                vis[i+1]=1;
                q.push({len+1,i+1});
            }
            if(i-1>=0 && !vis[i-1]) {
                vis[i-1]=1;
                q.push({len+1,i-1});
            }
            for(auto it: mp[nums[i]]){
                if(!vis[it]){
                    vis[it]=1;
                    q.push({len+1,it});
                }
            }
            mp[nums[i]].clear();
        }
        return 0;
    }
};