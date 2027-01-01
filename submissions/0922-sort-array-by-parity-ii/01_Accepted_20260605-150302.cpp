class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size(), l=0, r=1;
        vector<int>ans(n,0);
        for(int i=0; i<n; i++){
            if(nums[i]&1){
                ans[r]=nums[i];
                r+=2;
            }else{
                ans[l]=nums[i];
                l+=2;
            }
        }
        return ans;
    }
};