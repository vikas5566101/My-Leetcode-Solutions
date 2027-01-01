class Solution {
public:
    void subsets(vector<int>& nums, int ind, vector<int>& arr, set<vector<int>>& ans){
        if(ind==nums.size()){
            ans.insert(arr);
            return;
        }
        for(int i=ind; i<nums.size(); i++){
            if(i>ind && nums[i]==nums[i-1]) continue;
            arr.push_back(nums[i]);
            subsets(nums,i+1,arr,ans);
            arr.pop_back();
            subsets(nums,i+1,arr,ans);
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>arr;
        set<vector<int>>ans;
        vector<vector<int>>res;
        subsets(nums,0,arr,ans);
        for(auto it: ans) res.push_back(it);
        return res;
    }
};