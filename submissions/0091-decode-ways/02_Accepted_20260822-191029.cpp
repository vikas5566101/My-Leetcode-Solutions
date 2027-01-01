class Solution {
private:
    bool isvalid(int ind, string &s){
        if(s[ind]=='0' || ind+1>=s.length() || s[ind]-'0'>2 ) return false;
        if(s[ind]=='2' && s[ind+1]-'0'>6) return false;
        return true;
    }
    int solve(int ind, string &s, vector<int>& dp){
        // base case
        if(ind==s.length()){
            return 1;
        }
        if(dp[ind]!=-1) return dp[ind];
        int take=0, take2=0;
        if(s[ind]!='0') take=solve(ind+1,s,dp);
        if(isvalid(ind, s)){
            take2=solve(ind+2,s,dp);
        }
        return dp[ind] = take+take2;
    }
public:
    int numDecodings(string s) {
        vector<int>dp(s.length(), -1);
        return solve(0,s,dp);
    }
};