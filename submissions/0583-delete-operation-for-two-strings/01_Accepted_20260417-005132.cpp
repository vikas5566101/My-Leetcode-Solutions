class Solution {
private:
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
    int minDistance(string word1, string word2) {
        int x = longestCommonSubsequence(word1, word2);
        int n1=word1.length();
        int n2=word2.length();
        return n1+n2-2*x;
    }
};