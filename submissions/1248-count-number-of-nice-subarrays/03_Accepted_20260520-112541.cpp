class Solution {
private:
    int solve(vector<int>& nums, int k){
        int n=nums.size(),cnt=0,l=0,ans=0;

        for(int r=0; r<n; r++){
            if(nums[r]&1) cnt++;
            while(cnt>k){
                if(nums[l]&1) cnt--;
                l++;
            }
            if(cnt<=k) ans+=r-l+1;
        }
        return ans;
    }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return solve(nums,k)-solve(nums,k-1);
    }
};