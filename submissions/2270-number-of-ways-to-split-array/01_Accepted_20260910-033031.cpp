class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size(),cnt=0;
        long long sum=0, prefix=0;
        for(auto it: nums) sum+=it;
        for(int i=0;i<n-1; i++){
            prefix+=nums[i];
            if(2*prefix>=sum) cnt++;
        }
        return cnt;
    }
};