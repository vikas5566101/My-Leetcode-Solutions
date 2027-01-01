class Solution {
long long sod(int m){
    long long s=0;
    while(m){
        s+=m%10;
        m/=10;
    }
    return s;
}
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        
        int mp[91]={};
        vector<int>sum(n,0);
        for(int i=0; i<n; i++){
            int s=sod(nums[i]);
            sum[i]=s;
            if(i>=d)mp[s]++;
        }
        long long cnt=0;
        for(int i=0; i<n-d; i++){
            int s=sum[i];
            cnt+=mp[s];
            mp[sum[i+d]]--;
        }
        return cnt;
    }
};