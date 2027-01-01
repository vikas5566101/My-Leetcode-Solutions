class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int req=0;
        unordered_map<int, int> mpp;
        for(auto it:nums) {
            mpp[it]++;
            if(mpp[it]==nums.size()/2){
                req=it;
            }
        }
        
        return req;
    }
};