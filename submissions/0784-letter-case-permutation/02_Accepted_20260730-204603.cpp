class Solution {
private:
    void solve(int ind,string t, string &s, vector<string>&ans){
        if(t.length()==s.length()){
            ans.push_back(t);
            return;
        }
        if(s[ind]>=65 && s[ind]<=90){
            t.push_back(s[ind]);
            solve(ind+1,t,s,ans);
            t.pop_back();
            t.push_back(s[ind]+32);
            solve(ind+1,t,s,ans);
        }
        else if(s[ind]>=97 && s[ind]<=122){
            t.push_back(s[ind]);
            solve(ind+1,t,s,ans);
            t.pop_back();
            t.push_back(s[ind]-32);
            solve(ind+1,t,s,ans);
        }
        else{
            t.push_back(s[ind]);
            solve(ind+1,t,s,ans);
        }
    }
public:
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        string t="";
        solve(0, t, s, ans);
        return ans;
    }
};