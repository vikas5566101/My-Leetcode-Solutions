class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        int sum=0;
        for(auto it: nums) sum+=it;
        int rem=0;
        for(int i=0; i<n-1; i++){
            rem+=nums[i];
            int right=sum-rem;
            if((right-rem)%2==0)  cnt++;
        }
        return cnt;
    }
};