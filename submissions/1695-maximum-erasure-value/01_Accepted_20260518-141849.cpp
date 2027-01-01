class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n=nums.size();
        int r=0, l=0, sum=0,ans=0;
        unordered_map<int, int>mp;
        while(r<n){
            if(mp[nums[r]]==0){
                mp[nums[r]]++;
                sum+=nums[r];
            }
            ans=max(ans, sum);
            r++;
            while(r<n && mp[nums[r]]!=0){
                sum-=nums[l];
                mp[nums[l]]--;
                l++;
            }
        }
        return ans;
    }
};