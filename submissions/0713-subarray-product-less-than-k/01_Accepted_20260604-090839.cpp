class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n=nums.size(), l=0, cnt=0, prod=1;
        if(k==0 || k==1) return 0;
        for(int r=0; r<n; r++){
            prod*=nums[r];
            while(prod>=k){
                prod/=nums[l];
                l++;
            }
            cnt+=r-l+1;
        }
        return cnt;
    }
};