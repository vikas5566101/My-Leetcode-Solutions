class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long total=0,n=nums.size();
        for(auto it : nums) total+=it;
        if(total%p==0) return 0;
        unordered_map<long long,int>mp;
        long long req=total%p;
        int ans=n;
        mp[0]=-1;
        long long prefixSum=0;
        for(int i=0; i<n; i++){
            prefixSum+=nums[i];
            prefixSum%=p;
            mp[prefixSum]=i;
            if(mp.find((prefixSum-req+p)%p)!=mp.end()){
                ans=min(ans,i-mp[(prefixSum-req+p)%p]);
            }
        }
        return ans==n?-1:ans;
    }
};