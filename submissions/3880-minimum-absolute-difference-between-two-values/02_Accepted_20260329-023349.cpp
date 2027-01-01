class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int n=nums.size();
        int l=0;
        while(l<n && nums[l]!=1 && nums[l]!=2) l++;
        if(l>=n) return -1;
        int ans=-1;
        for(int r=l+1 ; r<n; r++){
            if(nums[r]==0) continue;
            else if(nums[r]==nums[l]) l=r;
            else{
                int diff=abs(r-l);
                if(ans==-1) ans=diff;
                else{
                    ans=min(ans,diff);
                }
                l=r;     
            }
        }
        return ans;
    }
};