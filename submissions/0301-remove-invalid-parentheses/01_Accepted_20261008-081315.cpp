class Solution {
private:
    void solve(int ind, int depth, string &temp, string &s, set<string>& ans, int &m){
        // base case
        if(depth<0) return;
        if(ind==s.length()){
            if(depth==0 && temp.length()>0){
                ans.insert(temp);
                m=max(m,(int)temp.length());
            }
            return;
        }
        if(s[ind]=='('){
            solve(ind+1,depth,temp,s,ans,m);
            temp.push_back('(');
            solve(ind+1, depth+1,temp,s,ans,m);
            temp.pop_back();
        }else if(s[ind]==')'){
            solve(ind+1,depth,temp,s,ans,m);
            temp.push_back(')');
            solve(ind+1,depth-1,temp,s,ans,m);
            temp.pop_back();
        }else{
            temp.push_back(s[ind]);
            solve(ind+1,depth,temp,s,ans,m);
            temp.pop_back();
        }
    }
public:
    vector<string> removeInvalidParentheses(string s) {
        int depth=0;
        set<string>ans;
        vector<string>ans1;
        string temp="";
        int m=0;
        solve(0,0,temp,s,ans,m);
        if(ans.size()==0) ans.insert("");
        for(auto it: ans){
            if(it.length()==m)ans1.push_back(it);
        }
        return ans1;
    }
};