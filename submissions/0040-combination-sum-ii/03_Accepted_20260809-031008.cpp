class Solution {
private:
    void solve(int ind, int n, int target, vector<int>& candidates,vector<int>& arr, vector<vector<int>>& ans){
        // base case
        if(target<=0 || ind==n){
            if(target==0) ans.push_back(arr);
            return ;
        }

        for(int i=ind; i<n; i++){
            if(i>ind && candidates[i]==candidates[i-1]) continue;
            arr.push_back(candidates[i]);
            solve(i+1, n, target-candidates[i], candidates,arr, ans);
            arr.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        sort(candidates.begin(), candidates.end());
        vector<int>arr;
        vector<vector<int>>ans;
        solve(0, n, target,candidates, arr,ans);
        return ans;
    }
};