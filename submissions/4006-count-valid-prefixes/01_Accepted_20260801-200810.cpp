class Solution {
public:
    int countValidPrefixes(string s) {
      int cnt1=0, cnt2=0,ans=0;
        for(auto it: s){
            if(it=='0') cnt1++;
            else cnt2++;
            if(abs(cnt1-cnt2)<=1) ans++;
        }
        return ans;
    }
};