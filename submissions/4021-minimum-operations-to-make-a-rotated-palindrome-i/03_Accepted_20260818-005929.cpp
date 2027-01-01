class Solution {
public:
    int minOperations(string s) {
        int n=s.length(), ans=INT_MAX;
        for(int i=0; i<n; i++){
            string curr=s;
            rotate(curr.begin(),curr.begin()+i,curr.end());
            int cnt=i;
            for(int j=0; j<n/2; j++){
                int diff=abs(curr[j]-curr[n-j-1]);
                cnt+=min(26-diff,diff );
            }
            ans=min(ans,cnt);
        }
        return ans;
    }
};