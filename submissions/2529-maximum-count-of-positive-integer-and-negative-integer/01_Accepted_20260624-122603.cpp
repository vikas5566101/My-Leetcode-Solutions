class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n=nums.size(), cnt=0;
        for(int i=0; i<n; i++){
            if(nums[i]==0) cnt++;
            if(nums[i]>0) return max(i-cnt, n-i);
        }
        return n-cnt;
    }
};