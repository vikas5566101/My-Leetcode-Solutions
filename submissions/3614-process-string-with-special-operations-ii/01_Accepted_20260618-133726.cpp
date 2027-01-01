class Solution {
public:
    char processStr(string s, long long k) {
        long long len=0, n=s.length();
        for(auto &ch: s){
            if(ch=='%'){
                continue;
            }
            else if(ch=='#'){
                len*=2;
            }
            else if(ch=='*'){
                if(len>0) len--;
            }
            else{
                len++;
            }
        }
        if(len<=k) return '.';
        for(int i=n-1; i>=0; i--){
            if(s[i]=='%') k=len-k-1;
            else if(s[i]=='#'){
                len=len/2;
                k=(len<=k)? k-len:k;
            }
            else if(s[i]=='*') len++;
            else len--;
            if(k==len) return s[i];
        }
        return '.';
    }
};