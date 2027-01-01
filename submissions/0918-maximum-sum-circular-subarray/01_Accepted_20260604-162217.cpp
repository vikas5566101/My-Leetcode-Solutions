class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n=nums.size(), sumformax=0,sumformin=0, maxsum=INT_MIN, total=0, minsum=INT_MAX;
        for(int i=0; i<n; i++){
            sumformax+=nums[i], total+=nums[i], sumformin+=nums[i];
            maxsum=max(maxsum, sumformax);
            if(sumformax<0) sumformax=0;
            minsum=min(minsum,sumformin);
            if(sumformin>0) sumformin=0;
        }
        if(total==minsum) return maxsum;
        return max(maxsum, total-minsum);
    }
};