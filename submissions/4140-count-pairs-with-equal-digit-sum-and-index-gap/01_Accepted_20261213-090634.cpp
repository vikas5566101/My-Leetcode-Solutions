class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<pair<long long ,int>>sum(n);
        unordered_map<long long,int>mp;
        for(int i=0; i<n; i++){
            long long m=nums[i], s=0;
            while(m){
                s+=m%10;
                m/=10;
            }
            mp[s]++;
            sum[i]={s,mp[s]};
            
        }
        long long cnt=0;
        for(int i=n-1; i>=0; i--){
            for(int j=i-d; j>=0; j--){
                if(sum[i].first==sum[j].first){
                    cnt+=(sum[j].second);
                    break;
                }
            }
        }
        return cnt;
    }
};