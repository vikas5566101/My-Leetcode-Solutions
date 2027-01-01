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
        vector<pair<long long ,int>>sum(n);
        unordered_map<long long,int>mp;
        for(int i=d; i<n; i++){
            long long s=sod(nums[i]);
            mp[s]++;
        }
        long long cnt=0;
        for(int i=0; i<n; i++){
            long long s=sod(nums[i]);
            cnt+=mp[s];
            if(i+d<n)mp[sod(nums[i+d])]--;
        }
        return cnt;
    }
};