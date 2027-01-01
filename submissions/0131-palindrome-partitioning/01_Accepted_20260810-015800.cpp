class Solution {
private:
    void solve(int ind, int n, string& s,vector<string>& arr, vector<vector<string>>& ans){
        // base case
        if(ind==n){
            ans.push_back(arr);
        }
        for(int i=ind; i<n; i++){
            if(palindrome(s,ind,i)){
                arr.push_back(s.substr(ind,i-ind+1));
                solve(i+1,n,s,arr,ans);
                arr.pop_back();
            }
        }
    }
    bool palindrome(string &s, int l, int r){
        while(l<=r){
            if(s[r]!=s[l]) return false;
            l++;
            r--;
        }
        return true;
    }
public:
    vector<vector<string>> partition(string s) {
        int n=s.length();
        vector<string> arr;
        vector<vector<string>>ans;
        solve(0, n, s,arr,ans);
        return ans;
    }
};