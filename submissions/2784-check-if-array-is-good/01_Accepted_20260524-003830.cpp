class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n=nums.size();
        int maxi=INT_MIN;
        for(auto it: nums) maxi=max(maxi,it);
        if(maxi+1!=n) return false;
        sort(nums.begin(),nums.end());
        if(nums[n-1]!=maxi || nums[n-2]!=maxi) return false;
        for(int i=0; i<=n-3; i++){
            if(nums[i]!=i+1) return false;
        }
        return true;
    }
};