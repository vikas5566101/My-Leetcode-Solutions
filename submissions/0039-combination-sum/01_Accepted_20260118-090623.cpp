class Solution {
public:
    void combination(vector<int>& candidates, int ind, int target, vector<vector<int>> & ans,vector<int> &arr){
        if(target<=0 || ind>=candidates.size()){
            if(target==0) ans.push_back(arr);
            return;
        }
        int num=candidates[ind];
        arr.push_back(num);
        combination(candidates,ind, target-num,ans,arr);
        arr.pop_back();
        combination(candidates,ind+1,target,ans,arr);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>arr;
        combination(candidates,0,target,ans,arr);
        return ans;
    }
};