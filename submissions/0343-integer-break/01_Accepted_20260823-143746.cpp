class Solution {
private:
    int solve(int ind, vector<int>& dp){
        //base case 
        if(ind==1){
            return 1;
        }
        if(dp[ind]!=-1) return dp[ind];
        int ans=INT_MIN;
        for(int i=1; i<ind; i++){
            int num1=i, num2=ind-i;
            int p1=num1*num2 , p2=num1* solve(num2,dp);
            ans=max(ans,max(p1,p2));
        }
        return dp[ind]=ans;
    }
public:
    int integerBreak(int n) {
        vector<int>dp(n+1,-1);
        return solve(n,dp);
    }
};