class Solution {
public:
    int minOperations(string s) {
        int n=s.length(), ans=INT_MAX;
        string curr=s;
        for(int i=0; i<n; i++){
            if(i>0){
                string temp=curr.substr(1,n-1);
                temp.push_back(curr[0]);
                curr=temp;
            }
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