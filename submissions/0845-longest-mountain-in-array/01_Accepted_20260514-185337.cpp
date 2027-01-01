class Solution {
public:
    int longestMountain(vector<int>& nums) {
       int n=nums.size();
       vector<int>dp1(n,0), dp2(n,0);
       for(int i=1; i<n; i++){
        if(nums[i-1]<nums[i]){
            dp1[i]=1+dp1[i-1];
        }
       }
       for(int j=n-2; j>=0; j--){
        if(nums[j]>nums[j+1]){
            dp2[j]=1+dp2[j+1];
        }
       }
       int maxi=0;
       for(int i=0; i<n; i++){
        if(dp1[i]>0 && dp2[i]>0) maxi=max(maxi, dp1[i]+dp2[i]+1);
       }
       return maxi;
    }

};