class Solution {
private:
int count(int ind,vector<int>& dp){
    if(ind==0 || ind==1) return 1;
    if(dp[ind]!=-1) return dp[ind];
    int cnt1 = count(ind-1,dp);
    int cnt2 = count(ind-2,dp);
    return dp[ind]=cnt1+cnt2;
}
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return count(n,dp);
    }
};