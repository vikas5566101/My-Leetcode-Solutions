class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        for(auto it : nums){
            int idx=abs(it);
            if(nums[idx]<0) return idx;
            nums[idx]=-nums[idx];
        }
        return -1;
    }
};