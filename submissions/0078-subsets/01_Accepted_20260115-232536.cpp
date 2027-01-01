class Solution {
public:
    void fun(vector<vector<int>>&ans,vector<int>&nums, vector<int>&arr,int i){
        if(i==nums.size()){
            ans.push_back(arr);
            return ;
        }
        arr.push_back(nums[i]);
        fun(ans,nums,arr,i+1);
        arr.pop_back();
        fun(ans,nums,arr,i+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>arr;
        vector<vector<int>> ans;
        fun(ans,nums,arr,0);
        return ans;
    }
};