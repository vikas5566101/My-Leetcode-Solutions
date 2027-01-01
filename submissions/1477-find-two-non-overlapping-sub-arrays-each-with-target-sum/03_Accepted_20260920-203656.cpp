class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int k) {
        int n=arr.size(),l=0;
        int ans=n+1;
        long long prefix_sum=0;
        vector<int>dp(n+1,n);
        for(int r=0; r<n; r++){
            prefix_sum+=arr[r];
            while(prefix_sum>k && l<n){
                prefix_sum-=arr[l];
                l++;
            }
            dp[r+1]=dp[r];
            if(prefix_sum==k){
                int len=r-l+1;
                if(dp[l]<n) ans=min(ans,len+dp[l]);
                dp[r+1]=min(dp[r],len);
            }
        }
        return (ans>n)?-1:ans;
    }
};