class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        vector<int>freq(n+1,0);
        for(auto it: nums) mp[it]++;
        for(auto it: mp){
            freq[it.second]++;
        }
        for(auto it: nums){
            int f=mp[it];
            if(freq[f]==1) return it;
        }
        return -1;
    }
};