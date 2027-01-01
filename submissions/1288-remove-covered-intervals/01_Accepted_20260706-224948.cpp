class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& nums) {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        if(n==1) return 1;
        int cnt=1, last=0;
        for(int i=1; i<n; i++){
            if(nums[i][0]>nums[last][0] && nums[last][1]>=nums[i][1]) continue;
            else if(nums[i][0]==nums[last][0] && nums[last][1]<=nums[i][1]) last=i;
            else{
                last=i;
                cnt++;
            }
        }
        return cnt;
    }
};