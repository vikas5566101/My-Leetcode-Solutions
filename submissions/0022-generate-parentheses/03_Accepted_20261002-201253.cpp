class Solution {
private:
    void solve(int i1, int i2, string &res,set<string>& ans){
        if(i1==0 && i2==0){
            ans.insert(res);
            return;
        }
        if(i1>0){
            res.push_back('(');
            solve(i1-1,i2,res,ans);
            res.pop_back();
        }
        if(i2>i1){
            res.push_back(')');
            solve(i1, i2-1, res,ans);
            res.pop_back();
        }
        return ;
    }
public:
    vector<string> generateParenthesis(int n) {
        string res="";
        set<string>ans;
        solve(n,n,res,ans);
        vector<string>ans2;
        for(auto it: ans) ans2.push_back(it);
        return ans2;
    }
};