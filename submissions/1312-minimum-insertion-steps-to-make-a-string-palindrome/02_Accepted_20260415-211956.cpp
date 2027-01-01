class Solution {
private:
    // int solve(int i1, int i2, string & s, int n, vector<vector<int>>& dp){
    //     // base case
    //     if( i1==n || i1>=i2 || i2<0 ) {
    //         return 0;
    //     }
    //     if(dp[i1][i2]!=-1) return dp[i1][i2];
    //     if(s[i1]==s[i2]) return dp[i1][i2] = solve( i1+1, i2-1, s, n,dp);
    //     int left=1+solve(i1+1, i2, s,n,dp);
    //     int right=1+solve(i1, i2-1, s,n,dp);
    //     return dp[i1][i2] = min(left, right);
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
    int minInsertions(string s) {
        int n=s.length();
        // vector<vector<int>> dp(n, vector<int>(n,-1));
        string t=s;
        reverse(t.begin(),t.end());
        return n-longestCommonSubsequence(s,t);
        
    }
};