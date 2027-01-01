class Solution {
private:
    int solve(vector<int>& nums, int first, int second){
        int n=nums.size(), max_sum=INT_MIN, window_sum=0;
        // taking firstlen for prefix and secondlen for suffix

        vector<int>prefix;
        for(int i=0; i<first; i++){
            prefix.push_back(max_sum);
            window_sum+=nums[i];
        }
        max_sum=window_sum;
        prefix[first-1]=window_sum;
        int l=0;
        for(int i=first; i<n; i++){
            window_sum+=(nums[i]-nums[l++]);
            max_sum=max(max_sum, window_sum);
            prefix.push_back(max_sum);
        }
        vector<int>suffix(n);
        max_sum=-1;
        window_sum=0;
        for(int i=n-1; i>(n-1-second); i--){
            suffix[i]=max_sum;
            window_sum+=nums[i];
        }
        max_sum=window_sum;
        suffix[n-second]=window_sum;
        l=n-1;
        for(int i=n-1-second; i>=0; i--){
            window_sum+=(nums[i]-nums[l--]);
            max_sum=max(max_sum, window_sum);
            suffix[i]= (max_sum);
        }
        int ans=-1;
        for(int i=0; i<n-1; i++){
            ans=max(ans, prefix[i]+suffix[i+1]);
        }
        return ans;
    }
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int first, int second) {
        int ans1=solve(nums,first,second);
        int ans2=solve(nums,second,first);
        return max(ans1,ans2);
    }
};