class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size(), cnt=0;
        unordered_map<int, int>mp;
        for(int i=0; i<n; i++){
            if(nums[i]>=k) continue;
            int rem=k-nums[i];
            if(mp.find(rem)!=mp.end()){
                if(mp[rem]>0)cnt++;
                mp[rem]--;
                if(mp[rem]==0) mp.erase(rem);
            }
            else mp[nums[i]]++;
        }
        return cnt;
    }
};