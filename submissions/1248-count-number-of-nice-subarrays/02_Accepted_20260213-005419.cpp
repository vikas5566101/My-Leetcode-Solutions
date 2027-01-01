class Solution {
public:
    int count(vector<int>& nums, int k){
        if(k<0) return 0;
        int cnt=0;
        int ans=0;
        int l=0,r=0;
        int n=nums.size();
        while(r<n){
            if(nums[r]&1) cnt++;
            while(cnt>k){
                if(nums[l]&1) cnt--;
                l++;
            }
            ans+=(r-l+1);
            r++;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return count(nums,k)-count(nums,k-1);
    }
};