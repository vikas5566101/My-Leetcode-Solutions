class Solution {
// private:
//     int solve(int n, int a, int copy, vector<vector<int>>& dp){
//         if(a>n) return 1e9;
//         if(a==n) return 0;
//         if(dp[a][copy]!=-1) return dp[a][copy];
//         // paste the copied part
//         int paste=1+solve(n, a+copy, copy ,dp);
//         // copy and paste the whole part 
//         int both =2+solve(n,a+a,a,dp);
//         return dp[a][copy] = min(paste,both);
//     }
public:
    int minSteps(int n) {
        if(n==1) return 0;
        int cnt=0;
        for(int i=2; i*i<=n; i++){
            while(n%i==0){
                cnt+=i;
                n=n/i;
            }
        }
        if(n>1) cnt+=n;
        return cnt;
    }
};