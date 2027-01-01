class Solution {
private:
    void solve(int ind, string &s, vector<string>&ans){
        if(ind==s.length()){
            ans.push_back(s);
            return;
        }
        solve(ind+1,s,ans);
        if((s[ind]>=65 && s[ind]<=90) || (s[ind]>=97 && s[ind]<=122)){
            s[ind]^=32;
            solve(ind+1,s,ans);
        }
    }
public:
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        solve(0, s, ans);
        return ans;
    }
};