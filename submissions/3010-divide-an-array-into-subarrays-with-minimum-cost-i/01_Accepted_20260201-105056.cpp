class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int ans=nums[0];
        int mini=INT_MAX;
        int sec_mini=INT_MAX;
        for(int i=1; i<nums.size(); i++){
            if(nums[i]<mini){
                sec_mini=mini;
                mini=nums[i];
            }else if(nums[i]<=sec_mini){
                sec_mini=nums[i];
            }else continue;
        }
        return ans+mini+sec_mini;
    }
};