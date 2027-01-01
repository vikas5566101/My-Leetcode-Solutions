class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n=nums.size();
        int l=0, sum=0,ans=0;
        unordered_map<int, int>mp;
        for(int r=0; r<n; r++){
            while(mp[nums[r]]>0){
                mp[nums[l]]--;
                sum-=nums[l];
                l++;
            }
            mp[nums[r]]++;
            sum+=nums[r];
            ans=max(ans,sum);
        }
        return ans;
    }
};