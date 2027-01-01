class Solution {
public:
    int partition(vector<int>& nums, int low, int high){
        int pivotIndex = low + rand() % (high - low + 1);
        swap(nums[low], nums[pivotIndex]);
        int pivot=nums[low];
        int i=low;
        int j=high;
        while(i<j){
            while(i<=high-1 && nums[i]<=pivot) i++;
            while(nums[j]>pivot && j>=low+1) j--;
            if(i<j) swap(nums[i],nums[j]);
        }
        swap(nums[low],nums[j]);
        return j;
    }
    void qs(vector<int>& nums, int low, int high){
        if(low<high){
            int partitionpt=partition(nums,low,high);
            qs(nums,low,partitionpt-1);
            qs(nums,partitionpt+1,high);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        srand(time(0));
        qs(nums,0,nums.size()-1);
        return nums;
    }
};