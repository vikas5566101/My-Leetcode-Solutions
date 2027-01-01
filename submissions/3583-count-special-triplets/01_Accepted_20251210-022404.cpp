class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        int n=nums.size();
        const int MOD = 1e9 + 7;
        int cnt=0;
        unordered_map<int,int>mpr;
        for(auto it: nums) mpr[it]++;
        unordered_map<int,int>mpl;
        for(auto it:nums){
            mpr[it]--;
            int l=mpl[it*2];
            int r=mpr[it*2];
            cnt=(cnt+(1LL*l*r))%MOD;
            mpl[it]++;
        }
        return cnt;

    }
};