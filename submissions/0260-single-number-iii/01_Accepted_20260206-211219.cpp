class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xr =0;
        for(auto it : nums) xr=xr^it;
        int b1=0;
        int b2=0;
        xr=(xr&xr-1)^xr;
        for(auto it: nums){
            if(xr&it) b1=b1^it;
            else b2=b2^it;
        }
        vector<int> ans={b1,b2};
        return ans;
    }
};