class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size(), len=0;
        for(int i=0; i<n; i++){
            if(nums[i]==0) nums[i]=-1;
        }
        unordered_map<int,int>mp;
        mp[0]=-1;
        int req=0,sum=0;
        for(int i=0; i<n; i++){
            sum+=nums[i];
            int rem=req-sum;
            if(mp.find(rem)!=mp.end()){
                len=max(len,i-mp[rem]);
            }
            else mp[rem]=i;
        }
        return len;
    }
};