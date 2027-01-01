class Solution {
private:
    int solve(vector<int>& nums, int k){
        int n =nums.size(), l=0, ans=0;
        unordered_map<int,int>mp;
        for(int r=0; r<n; r++){
            mp[nums[r]]++;
            while(mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]]==0) mp.erase(nums[l]);
                l++;
            }
            if(mp.size()<=k) ans+=r-l;
        }
        return ans;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return solve(nums,k)-solve(nums,k-1);
    }
};