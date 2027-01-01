class Solution {
public:
    int search(vector<int>& nums, int target) {
        int high=nums.size()-1, low=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target) return mid;
            // there will be two halves one is sorted another is unsorted
            // our goal is to find the sorted half
            // if left sorted

            if(nums[mid]>=nums[low]){
                if(nums[low]<=target && nums[mid]>=target){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }else{
                if(nums[mid]<=target && target<=nums[high]) low=mid+1;
                else high=mid-1;
            }

        }
        return -1;
    }
};