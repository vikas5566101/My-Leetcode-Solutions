class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int ans;
        if(nums[n/2-1]==nums[n/2-2]|| nums[n/2-1]==nums[n/2] ){
            ans=nums[n/2-1];
        }else{
            ans=nums[n/2 +1];
        }
        return ans;
    }
};