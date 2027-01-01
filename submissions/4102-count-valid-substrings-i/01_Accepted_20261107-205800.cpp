class Solution {
public:
    long long countValidSubstrings(string s) {
        int n=s.length(), l=0;
        long long cnt=0;
        for(int r=0; r<n; r++){
            if(r>=2 && s[r]=='c' && s[r-1]=='b' && s[r-2]=='a'){
                l=r-1;
            }
            cnt+=r-l+1;
        }
        return cnt;
    }
};