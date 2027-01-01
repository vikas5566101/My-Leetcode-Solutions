class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size(),ans=0,l=0;
        unordered_map<int,int>mp;
        for(int r=0; r<n; r++){
            mp[nums[r]]++;
            while(mp[nums[r]]>k && l<n){
                mp[nums[l]]--;
                if(mp[nums[l]]==0) mp.erase(nums[l]);
                l++;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};