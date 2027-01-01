class Solution {
private:
    void solve(int n,string& s, vector<string>&ans){
        if(s.length()==n){
            ans.push_back(s);
            return;
        }
        s.push_back('0');
        solve(n,s,ans);
        s.pop_back();
        s.push_back('1');
        solve(n,s, ans);
        s.pop_back();
    }
    bool valid( string &s, int k){
        int cost=0;
        for(int i=0; i<s.length(); i++){
            if(i>0){
                if(s[i]=='1' && s[i-1]=='1') return false;
            }
            if(s[i]=='1') cost+=i;
            if(cost>k) return false;
        }
        return true;
    }
public:
    vector<string> generateValidStrings(int n, int k) {
        vector<string>ans;
        string s="";
        vector<string>res;
        solve(n,s,ans);
        for(auto & it: ans){
            if(valid(it,k)){
                res.push_back(it);
            }
        }
        return res;
    }
};