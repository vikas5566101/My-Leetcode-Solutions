class Solution {
public:
    int myAtoi(string s) {
        int n=s.length();
        if(n==0) return 0;
        long long ans=0;
        int i=0;
        while(i<n && s[i]==' ') i++;
        s=s.substr(i,n-i);
        if (s.size() == 0) return 0;
        int sign=+1;
        if(s[0]=='-') sign=-1;
        i=(s[0]=='+' || s[0]=='-')? 1: 0;
        while(i<s.size() && isdigit(s[i])){
            ans=ans*10+(s[i++]-'0');
            if(ans*sign<INT_MIN) return INT_MIN;
            if(ans*sign>INT_MAX) return INT_MAX;
        }
        return int(sign*ans);
    }
};