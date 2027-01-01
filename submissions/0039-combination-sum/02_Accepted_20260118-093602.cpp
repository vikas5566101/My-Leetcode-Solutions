class Solution {
public:
    void combination(vector<int>& candidates, int ind, int target, vector<vector<int>> & ans,vector<int> &arr){
        if(target<=0 || ind>=candidates.size()){
            if(target==0) ans.push_back(arr);
            return;
        }
        
        if(candidates[ind]<=target){
            arr.push_back(candidates[ind]);
            combination(candidates,ind, (target-candidates[ind]),ans,arr);
            arr.pop_back();
        }
        combination(candidates,ind+1,target,ans,arr);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>arr;
        combination(candidates,0,target,ans,arr);
        return ans;
    }
};