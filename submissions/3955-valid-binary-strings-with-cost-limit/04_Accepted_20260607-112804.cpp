class Solution {
private:
    void solve(int n,int ind, int k, string& s, vector<string>&ans, bool flag){
        if(k < 0) return;
        if(s.length()==n){
            if(k<0) return;
            ans.push_back(s);
            return;
        }
        s.push_back('0');
        solve(n,ind+1,k,s,ans,true);
        s.pop_back();
        if(flag){
            s.push_back('1');
            solve(n,ind+1,k-ind,s,ans,false);
            s.pop_back();
        }
    }
public:
    vector<string> generateValidStrings(int n, int k) {
        vector<string>ans;
        string s="";
        vector<string>res;
        bool flag=true;
        solve(n,0,k,s,ans,flag);
        return ans;
    }
};