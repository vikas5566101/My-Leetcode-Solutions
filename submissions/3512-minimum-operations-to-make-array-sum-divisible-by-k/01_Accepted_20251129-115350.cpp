class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int sum=0;
        int cnt=0;
        for(auto it: nums) sum+=it;
        for(auto it: nums){
            while(it!=0 && sum%k!=0){
                it=it-1;
                sum=sum-1;
                cnt++;
            }
        }
        return cnt;
    }
};