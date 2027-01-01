class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        long long p2=1;
        int ans=0;
        for(int i=0; i<=31; i++){
            int cnt=0;
            for(int j=0; j<n; j++){
                if(nums[j]&(1<<i)) cnt++;
            }
            if(cnt%3==1) ans+=p2;
            p2*=2;
        }
        return ans;
    }
};