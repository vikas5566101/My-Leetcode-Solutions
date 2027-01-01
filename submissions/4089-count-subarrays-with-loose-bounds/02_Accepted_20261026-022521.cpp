class Solution {
public:
    long long countSubarrays(vector<int>& nums, int mink, int maxk) {
        int n=nums.size(), l=0, r=0;
        long long ans=0;
        while(r<n && l<=r){
            if(nums[r]<=maxk && nums[r]>=mink){
                long long cnt=0;
                while(r<n && (nums[r]<=maxk && nums[r]>=mink)){
                    cnt++;
                    r++;
                }
                ans+=(cnt*(cnt+1))/2;
            }else{
                r++;
                l++;
            }
        }
        return ans;
    }
};