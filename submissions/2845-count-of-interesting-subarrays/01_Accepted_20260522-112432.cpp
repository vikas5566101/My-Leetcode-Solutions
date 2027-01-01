class Solution {
public:
    long long countInterestingSubarrays(vector<int>& nums, int modulo, int k) {
        int n = nums.size(), sum=0;
        long long ans=0;
        unordered_map<int,int>mp;
        mp[0]=1;   
        for(int r=0; r<n; r++){
            if(nums[r]%modulo==k) sum++;
            int rem=(sum-k+modulo)%modulo;
            if(mp.count(rem)) ans+=mp[rem];
            mp[sum%modulo]++;
        }
        return ans;
    }
};