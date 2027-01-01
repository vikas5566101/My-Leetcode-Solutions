class Solution {
public:
    int count(vector<int>& nums,int k){
        if(k<0) return 0;
        unordered_map<int, int>mp;
        int ans=0,l=0,r=0;
        int n=nums.size();
        while(r<n){
            mp[nums[r]]++;
            while(mp.size()>k){
                if(mp[nums[l]]==1) mp.erase(nums[l]);
                else mp[nums[l]]--;
                l++;
            }
            ans+=1+r-l;
            r++;
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
       return count(nums,k)-count(nums,k-1); 
    }
};