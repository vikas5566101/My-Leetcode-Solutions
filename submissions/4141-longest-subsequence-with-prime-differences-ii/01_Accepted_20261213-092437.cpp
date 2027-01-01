class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        int maxi = *max_element(nums.begin(), nums.end());
        int mini = *min_element(nums.begin(), nums.end());
        int m = maxi - mini;

        
        vector<bool> prime(m + 1, true);

        prime[0] = false;
        if(m >= 1) prime[1] = false;

        for(int i = 2; 1LL*i*i <= m; i++){
            if(prime[i]){
                for(long long j = 1LL*i*i; j <= m; j += i){
                    prime[j] = false;
                }
            }
        }

    
        vector<int> dp(n, 1);
        int ans = 1;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < i; j++){
                if(prime[abs(nums[i] - nums[j])]){
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};