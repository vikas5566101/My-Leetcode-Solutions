class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int n=nums.size(),cnt=0;
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it]++;
        for(int i=2; i<n; i++){
            int n1=nums[i]-diff;
            if(mp.find(n1)!=mp.end()){
                int n2=n1-diff;
                if(mp.find(n2)!=mp.end()) cnt++;
            }
        }
        return cnt;
    }
};