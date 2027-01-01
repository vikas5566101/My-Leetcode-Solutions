class Solution {
private:
    int solve(int ind, vector<int>& nums, int n, vector<int>& dp,vector<int>& isprime){
        if(ind==n) return 0;
        if(dp[ind]!=-1) return dp[ind];
        int cnt=0;
        for(int i=ind+1; i<n; i++){
            if(isprime[abs(nums[i]-nums[ind])]){
                cnt=max(cnt,1+solve(i,nums,n,dp,isprime));
            }
        }
        return dp[ind]=cnt;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        vector<int>dp(n,-1);
        int maxi=0;
        for(auto it: nums) maxi=max(maxi,it);
        vector<int>isprime(maxi+1,1);
        isprime[0]=0;
        isprime[1]=0;
        for(int i=2; i*i<=maxi+1; i++){
            if(isprime[i]==1){
                for(int j=i*i; j<maxi+1; j+=i){
                    isprime[j]=0;
                }
            }
        }
        for(int i=0; i<n; i++){
            cnt=max(cnt, 1+solve(i,nums,n,dp,isprime));
        }
        return cnt;
    }
};