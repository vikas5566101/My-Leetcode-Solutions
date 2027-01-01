class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(), l=0, cnt=0, ans=0;
        for(int r=0; r<n; r++){
            while(cnt>1){
                if(nums[l]==0) cnt--;
                l++;
            }
            if(nums[r]==0) cnt++;
            if(cnt<=1){
                if(ans<r-l+1){
                    ans=r-l+1;
                }
            }
        }
        return ans-1; 
    }
};