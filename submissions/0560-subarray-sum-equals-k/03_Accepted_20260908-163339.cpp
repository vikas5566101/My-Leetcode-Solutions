class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<long long, int>mp;
        long long prefixSum=0;
        mp[0]=1;
        int cnt=0;
        for(int i=0; i<n; i++){
            prefixSum+=nums[i];
            long long extra=prefixSum-k;
            cnt+=mp[extra];
            mp[prefixSum]++;
        }
        return cnt;
    }
};