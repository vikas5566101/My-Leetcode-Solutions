class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int sum=0;
        double n=nums.size()-1;
        int cnt=0;
        for(auto it : nums) sum+=it;
        for(int i=0;i<=n-1; i++){
            sum=sum-nums[i];
            if(nums[i]>(sum)/(n-i)) cnt++;
        }
        return cnt;
    }
};