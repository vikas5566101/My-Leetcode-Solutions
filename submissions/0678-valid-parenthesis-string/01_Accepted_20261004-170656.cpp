class Solution {
private:
    bool solve(int ind, int depth, string&s, vector<vector<int>>& dp){
        // base case
        if (depth < 0) return false;

        if(ind==s.length()){
            if(depth==0) return true;
            return false;
        }
        if(dp[ind][depth]!=-1) return dp[ind][depth];
        bool one=false, two=false, three = false;
        if(s[ind]=='('){
            one= solve(ind+1,depth+1, s,dp);
        }else if(s[ind]==')'){
            two = solve(ind+1,depth-1,s,dp);
        }else{
            three=(solve(ind+1,depth+1,s,dp)|| solve(ind+1, depth-1,s,dp)|| solve(ind+1, depth,s,dp));
        }
        return dp[ind][depth]=one||two||three;
    }
public:
    bool checkValidString(string s) {
        // int depth=0, stars=0;
        // for(auto it: s){
        //     if(it=='(') depth++;
        //     else if(it=='*') stars++;
        //     else{
        //         depth--;
        //         if(depth<0){
        //             if(depth+stars<0) return false;
        //             else if(depth+stars>=0){
        //                 stars-=(depth+stars);
        //             }
        //         }
        //     }
        // }
        // if (depth==0) return true;
        // if(stars==0) return depth==0;
        // else return stars==abs(depth);
        vector<vector<int>>dp(s.length(),vector<int>(2*s.length()+1,-1));
        return solve(0,0,s,dp);
    }
};