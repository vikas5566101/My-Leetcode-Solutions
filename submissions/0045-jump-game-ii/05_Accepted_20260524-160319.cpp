class Solution {
public:
    int jump(vector<int>& nums) {
        int l=0,r=0, jumps=0, n=nums.size();
        if(n==1) return 0;
        while(r<n-1){
            int farthest=0;
            for(int i=l; i<=r; i++){
                farthest=max(farthest, nums[i]+i);
            }
            l=r+1;
            jumps++;
            r=farthest;
            
        }
        return jumps;
    }
};