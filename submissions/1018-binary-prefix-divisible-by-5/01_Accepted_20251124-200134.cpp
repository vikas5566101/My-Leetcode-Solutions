class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        vector<bool>ans;
        int remainder=0;
        for(auto it:nums){
            remainder=(remainder*2+it)%5;
            
            if(remainder%5==0) ans.push_back(true);
            else ans.push_back(false);
        }
        return ans;
    }
};