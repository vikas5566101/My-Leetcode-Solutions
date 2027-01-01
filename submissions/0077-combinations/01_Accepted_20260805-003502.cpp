class Solution {
private:
    void solve(int start,int n, int k,vector<int>& vis ,vector<int>&arr, vector<vector<int>>&st){
        // base case
        if(arr.size()==k){
            st.push_back(arr);
            return;
        }
        for(int i=start; i<=n; i++){
            if(vis[i]==-1){
                vis[i]=1;
                arr.push_back(i);
                solve(i+1,n,k,vis,arr,st);
                arr.pop_back();
                vis[i]=-1;
            }
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>st;
        vector<int>arr;
        vector<int>vis(n+1,-1);
        solve(1,n,k,vis,arr,st);
        return st;
    }
};