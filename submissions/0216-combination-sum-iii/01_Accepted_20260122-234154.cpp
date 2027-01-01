class Solution {
public:
    void combination(vector<int>&arr, int ind,vector<vector<int>>& nums,vector<int>& ans,int k, int n){
        if(k<=0 || ind==9){
            if(k==0 && n==0) nums.push_back(ans);
            return;
        }
        ans.push_back(arr[ind]);
        combination(arr,ind+1,nums,ans,k-1,n-arr[ind]);
        ans.pop_back();
        combination(arr,ind+1,nums,ans,k,n);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>arr={1,2,3,4,5,6,7,8,9};
        vector<vector<int>>ans;
        vector<int>nums;
        combination(arr,0,ans,nums,k,n);
        return ans;
    }
};