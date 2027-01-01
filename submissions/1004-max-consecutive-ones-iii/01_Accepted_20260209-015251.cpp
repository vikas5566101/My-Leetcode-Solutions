class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,ans=0;
        int zeroes=0;
        int n=nums.size();
        for(int r=0; r<n; r++){
            if(nums[r]==0) zeroes++;
            if(zeroes>k){
                while(nums[l]!=0){
                    l++;
                }
                l++;
                zeroes-=1;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};