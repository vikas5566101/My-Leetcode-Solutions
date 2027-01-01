class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int high=nums.size()-1, low=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target) return true;
            while(low!= mid && nums[mid]==nums[low]) low=low+1;
            if(nums[mid]>=nums[low]){
                if(nums[low]<=target && target<=nums[mid]) high=mid-1;
                else low=mid+1;
            }else{
                if(nums[mid]<=target && target<=nums[high]) low=mid+1;
                else high = mid-1;
            }
        }
        return false;
    }
};