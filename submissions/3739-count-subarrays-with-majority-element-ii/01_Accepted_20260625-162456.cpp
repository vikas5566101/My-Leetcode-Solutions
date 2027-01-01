class Solution {
public:
    long long countMajoritySubarrays(vector<int>& nums, int target) {
        int n=nums.size();
        long long cnt=0;
        vector<int> pre(2*n+1,0);
        // n is offset repsenting 0 
        // initially prefix sum is zero so 
        pre[n]=1;
        long long presum=0;
        int currcnt=n;

        for(int x: nums){
            if(x==target){
                presum+=pre[currcnt];
                currcnt++;
                pre[currcnt]++;
            }else{
                currcnt--;
                presum-=pre[currcnt];
                pre[currcnt]++;
            }
            cnt+=presum;
        }
        return cnt;
    }
};