class Solution {
public:
    void combination(vector<int>& candidates,int target, int ind, vector<int>& arr,vector<vector<int>>&ans){
        if(target<=0 || ind==candidates.size()){
            if(target==0) ans.push_back(arr);
            return;
        }
        arr.push_back(candidates[ind]);
        combination(candidates,target-candidates[ind],ind+1,arr,ans);
        arr.pop_back();
        for(int i=ind+1; i<candidates.size(); i++){
            if(candidates[i]==candidates[ind]) continue;
            else{
                ind=i;
                arr.push_back(candidates[ind]);
                combination(candidates,target-candidates[ind], ind+1, arr, ans);
                arr.pop_back();
            }
        }
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int>arr;
        vector<vector<int>> res;
        combination(candidates,target,0,arr,res);
        return res;
    }
};