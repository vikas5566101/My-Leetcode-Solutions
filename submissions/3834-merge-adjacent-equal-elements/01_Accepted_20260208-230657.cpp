class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        vector<long long> ans;
        int n=nums.size();
        for(int j=0; j<n; j++){
            long long x=nums[j];
            while(!ans.empty() && x==ans.back()) {
                x*=2;
                ans.pop_back();
            }
            ans.push_back(x);    
        }
        return ans;
    }
};