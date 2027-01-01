class Solution {
public:
     int numSubarray(vector<int>& nums, int goal) {       if(goal<0) return 0;
        int n=nums.size();
        int cnt=0;
        int sum=0;
        int l=0,r=0;
        while(r<n){
            sum+=nums[r];
            while(sum>goal){
                sum-=nums[l];
                l++;
            }
            cnt+=1+(r-l);
            r++;
        }
        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return numSubarray(nums,goal)-numSubarray(nums,goal-1);
    }
};