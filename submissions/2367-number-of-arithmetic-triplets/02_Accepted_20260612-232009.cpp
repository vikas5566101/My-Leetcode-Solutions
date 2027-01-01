class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int n=nums.size(),cnt=0;
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it]++;
        for(int i=2; i<n; i++){
            if(mp[nums[i]-diff] && mp[nums[i]-2*diff]){
                cnt++;
            }
        }
        return cnt;
    }
};