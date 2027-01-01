class Solution {
public:
    int firstOcc(vector<int>& nums, int target){
        int first =-1;
        int n=nums.size();
        int low=0;
        int high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target){
                first=mid;
                high=mid-1;
            }
            else if(nums[mid]<target) low=mid+1;
            else high=mid-1;                         
        }
        return first;
    }
    int lastOcc(vector<int>& nums, int target){
        int last=-1;
        int n=nums.size();
        int low=0;
        int high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target){
                last=mid;
                low=mid+1;
            }
            else if(nums[mid]<target) low=mid+1;
            else high=mid-1;                         
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans;
        int firstoccur = firstOcc(nums, target);
        if(firstoccur==-1){
            ans.push_back(-1);
            ans.push_back(-1);
            return ans;
        }
        int lastoccur=lastOcc(nums,target);
        ans.push_back(firstoccur);
        ans.push_back(lastoccur);
        return ans;
    }
};