class Solution {
public:
    void ms(vector<int>& nums,int low, int high){
        if(low>=high) return;
        int mid=(low+high)/2;
        ms(nums,low, mid);
        ms(nums,mid+1,high);
        merge(nums,low,mid,high);
    }
    void merge(vector<int>&nums,int low,int mid, int high){
        int i=low;
        int j=mid+1;
        vector<int>arr;
        while(i<=mid && j<=high){
            if(nums[i]<=nums[j]) arr.push_back(nums[i++]);
            else arr.push_back(nums[j++]);
        }
        while(i<=mid) arr.push_back(nums[i++]);
        while(j<=high) arr.push_back(nums[j++]);
        for(int i=0; i<arr.size(); i++){
            nums[i+low]=arr[i];
        } 
    }
    vector<int> sortArray(vector<int>& nums) {
        ms(nums,0,nums.size()-1);
        return nums;
    }
};