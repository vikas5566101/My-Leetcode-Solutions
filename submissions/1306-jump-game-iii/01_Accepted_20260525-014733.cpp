class Solution {
private:
    bool dfs(int start, int n, vector<int>& nums,vector<int>& vis){
        if(start>n-1 || start<0) return false;
        if(nums[start]==0) return true;
        if(vis[start]==0){
            vis[start]=1;
            bool right=dfs(start+nums[start],n, nums, vis);
            
            bool left=dfs(start-nums[start],n,nums, vis);
            return left||right;
        }
        return false;
    }
public:
    bool canReach(vector<int>& nums, int start) {
        int n=nums.size();
        vector<int>vis(n,0);
        vis[start]=1;
        bool left=false, right=false;
        if(start+nums[start]<n){
            right=dfs(start+nums[start],n, nums, vis);
        }
        if(start-nums[start]>=0){
            left=dfs(start-nums[start],n,nums, vis);
        }
        return left||right;
    }
};