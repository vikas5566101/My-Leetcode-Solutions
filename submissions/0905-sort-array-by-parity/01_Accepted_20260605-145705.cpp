class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size(), l=0, r=n-1;
        vector<int>ans(n,0);
        for(int i=0; i<n; i++){
            if(nums[i]&1) ans[r--]=nums[i];
            else ans[l++]=nums[i]; 
        }
        return ans;
    }
};