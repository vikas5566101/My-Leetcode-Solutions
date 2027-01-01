class Solution {
// private:
//     int solve(int i,int j, string& s, string& t, vector<vector<int>>& dp ){
//         if(j==0) return 1;
//         if(i==0) return 0;
//         if(dp[i][j]!=-1) return dp[i][j];
//         if(s[i-1]==t[j-1]){
//             return dp[i][j]=solve(i-1,j-1,s, t,dp ) + solve(i-1, j, s,t,dp);
//         }
//         else return dp[i][j] = solve(i-1,j, s,t,dp);
//     }
public:
    int numDistinct(string s, string t) {
       int n=s.length();
       int n2=t.length();
    //    vector<vector<int>>dp(n+1, vector<int>(n2+1, 0));
    //    for(int i=0;i<=n; i++) dp[i][0]=1;
       vector<double> curr(n2+1,0), prev(n2+1,0);
       prev[0]=curr[0]=1;

       for(int i=1; i<=n; i++){
        for(int j=1; j<=n2; j++){
            if(s[i-1]==t[j-1]){
                curr[j]=prev[j-1]+ prev[j];
            }
            else curr[j] = prev[j];
        }
        prev=curr;
       }
       return (int) prev[n2]; 
    }
};