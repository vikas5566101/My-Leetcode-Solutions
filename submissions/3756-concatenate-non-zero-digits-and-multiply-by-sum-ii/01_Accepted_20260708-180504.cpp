class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        int mod=1e9+7, m=s.length();
        vector<int>ans;
        vector<long long>prefix(m+1,0);
        vector<long long>nums(m+1,0);
        vector<long long>pow10(100001,1);
        vector<int>cnt(m+1,0);
        for(int i=0; i<m; i++){
            int d=int(s[i]-'0');
            prefix[i+1]=prefix[i]+d;
            if(d>0){
                nums[i+1]=(nums[i]*10+d)%mod;
                cnt[i+1]=cnt[i]+1;
            }else{
                nums[i+1]=nums[i];
                cnt[i+1]=cnt[i];
            }
        }
        for(int i=1; i<=100000; i++){
            pow10[i]=(pow10[i-1]*10)%mod;
        }
        for(auto it: queries){
            int l=it[0], r=it[1]+1;
            int len=cnt[r]-cnt[l];
            long long sum=prefix[r]-prefix[l];
            long long x=(nums[r]-(nums[l]*pow10[len])%mod+mod)%mod;
            ans.push_back((x*sum)%mod);
        }
        return ans;
    }
};