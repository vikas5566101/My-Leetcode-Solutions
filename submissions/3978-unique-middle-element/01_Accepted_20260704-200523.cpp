class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return true;
        int num=nums[n/2],l=0, r=n-1;
        while(l<r){
            if(nums[l]==num || nums[r]==num) return false;
            l++;
            r--;
        }
        return true;
    }
};