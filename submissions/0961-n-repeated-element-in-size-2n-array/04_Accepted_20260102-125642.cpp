class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int a=0;
        if(nums[n/2-1]==nums[n/2-2]|| nums[n/2-1]==nums[n/2] ){
            a=nums[n/2-1];
        }else{
            a=nums[n/2 +1];
        }
        return a;
    }
};