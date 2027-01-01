class Solution {
private:
    bool detect_cycle(int ind, int &flag, vector<int>& vis, vector<int>&pathvis,vector<int>& nums, int n){
        int next_ind=0;
        if(flag==1) next_ind=(ind+nums[ind])%n;
        else next_ind=((ind+nums[ind])%n +n)%n;
        vis[ind]=1;
        pathvis[ind]=1;
        if(nums[next_ind]*flag>0 && ind!=next_ind){
            if(vis[next_ind]==0){
                if(detect_cycle(next_ind,flag,vis,pathvis,nums,n)==true) return true;
            }
            
            if(pathvis[next_ind]==1) return true;
        }
        pathvis[ind]=0;
        return false;
    }
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n=nums.size();
        vector<int>vis(n,0);
        vector<int>pathvis(n,0);
        for(int i=0; i<n; i++){
            if(vis[i]==1) continue;
            int flag=(nums[i]>0)?1:-1;
            if(detect_cycle(i,flag,vis,pathvis,nums,n)==true) return true;
        }
        return false;
    }
};