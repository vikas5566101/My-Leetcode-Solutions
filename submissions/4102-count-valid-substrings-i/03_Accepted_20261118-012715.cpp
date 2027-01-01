class Solution {
public:
    long long countValidSubstrings(string s) {
        int n=s.length();
        int l=0;
        long long count=0;
        for(int r=0; r<n; r++){
            if(r>1 && s[r]=='c' && s[r-1]=='b' && s[r-2]=='a'){
                // we have found the invalid index r , because it end with the substring abc
                l=r-1;
            }
            count+=(r-l+1);
        }
        return count;
    }
};