class Solution {
    void solve(int cnt1, int cnt2,int n, string &temp,vector<string>& ans){
        // base case
        if(cnt1==n && cnt2==n){
            ans.push_back(temp);
            return;
        }
        if(cnt1<n){
            temp.push_back('(');
            solve(cnt1+1, cnt2,n,temp, ans);
            temp.pop_back();
        }
        
        if(cnt2<cnt1){
            temp.push_back(')');
            solve(cnt1,cnt2+1, n, temp,ans);
            temp.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        string temp="";
        vector<string>ans;
        solve(0,0,n,temp,ans);
        return ans;
    }
};