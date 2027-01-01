class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
       long long a=k, cnt=0;
        int mod=1e9+7;
        int n=nums.size();
        for(int i=0; i<n; i++){
            if(a<nums[i]){
                long long cnt1=(nums[i]-a+k-1)/k;
                cnt+=cnt1;
                cnt=cnt%mod;
                a+=1ll*cnt1*k;
            }
            a-=nums[i];
        }
        if(cnt%2==0){
            int n=cnt;
            cnt/=2;
            return (1ll*cnt*(n+1))%mod;
        }
        int m=cnt+1;
        m/=2;
        return (1ll*cnt*m)%mod;
        
        
    }
};