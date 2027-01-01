class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        unordered_map<int,int>st;
        for(auto it: nums) {
            st[it]++;
            if(st[it]>2) return false;
        }
        if(st.size()>=(nums.size())/2) return true;
        return false;
    }
};