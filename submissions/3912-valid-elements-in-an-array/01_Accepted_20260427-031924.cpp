class Solution {
public:
    vector<int> findValidElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>nums1(n,0);
        nums1[n-1]=nums[n-1];
        for(int i=n-2; i>=0; i--){
            nums1[i]=max(nums1[i+1], nums[i]);
        }
        int maxi=nums[0];
        vector<int>ans;
        ans.push_back(maxi);
        for(int i=1; i<n-1; i++){
            if(nums[i]>maxi || nums[i]>nums1[i+1]){
                ans.push_back(nums[i]);
            }
            if(nums[i]>maxi) maxi=nums[i];
        }
        if(ans.size()<n)ans.push_back(nums[n-1]);
        return ans;
    }
};