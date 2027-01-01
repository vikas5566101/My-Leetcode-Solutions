class Solution {
private:
    // int solve(int i1, int i2, string &s, int n, vector<vector<int>>& dp){
    //     //base case 
    //     if(i1>=n || i2==0 || i1>i2) return 0;

    //     // if matching found then
    //     if(dp[i1][i2]!=-1) return dp[i1][i2];
    //     if(s[i1]==s[i2]){
    //         if(i1!=i2) return dp[i1][i2]= 2+solve(i1+1, i2-1, s, n,dp);
    //         else return dp[i1][i2]=1+solve(i1+1, i2-1, s, n,dp);
    //     }
    //     int left=solve(i1, i2-1, s, n,dp);
    //     int right=solve(i1+1, i2, s, n,dp);
    //     return dp[i1][i2]=max(left,right);
    // }
    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.length();
        int n2=text2.length();
        // vector<vector<int>>dp(n1+1,vector<int>(n2+1,-1));
        // for(int ind1=0; ind1<=n1; ind1++) dp[ind1][0]=0;
        // for(int ind2=0; ind2<=n2; ind2++) dp[0][ind2]=0;

        vector<int>curr(n2+1,0), prev(n2+1,0);
        for(int ind2=0; ind2<=n2; ind2++) prev[ind2]=0;

        for(int ind1=1; ind1<=n1; ind1++){
            for(int ind2=1; ind2<=n2; ind2++){
                if(text1[ind1-1]==text2[ind2-1]) curr[ind2] =1+prev[ind2-1];
                else curr[ind2]=max(prev[ind2],curr[ind2-1]);

            }
            prev=curr;
        } 
        return prev[n2];
    }
public:
    int longestPalindromeSubseq(string s) {
        // int n=s.length();
        // vector<vector<int>>dp(n+1, vector<int>(n+1,-1));
        // return solve(0, n-1, s, n,dp);
        string t=s;
        reverse(t.begin(),t.end());
        return longestCommonSubsequence(s,t);
    }
};