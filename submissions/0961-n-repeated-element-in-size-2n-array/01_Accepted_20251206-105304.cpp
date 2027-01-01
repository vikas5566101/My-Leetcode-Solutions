class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int req=0;
        unordered_map<int, int> mpp;
        for(auto it:nums) mpp[it]++;
        for(auto it: mpp){
            if(it.second==nums.size()/2){
                req=it.first;
            }
        }
        return req;
    }
};