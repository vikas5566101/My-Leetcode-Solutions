class Solution {
private:
    int solve(int ind, vector<int>& nums, int target){
        if(ind==0){
            if(nums[ind]==target && nums[ind]==-target) return 2;
            if(nums[ind]==target || nums[ind]==-target) return 1;
            else return 0;
        }
        int plus=solve(ind-1, nums, target-nums[ind]);
        int minus=solve(ind-1,nums, target+nums[ind]);
        return plus+minus;
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        return solve(n-1,nums, target);
    }
};