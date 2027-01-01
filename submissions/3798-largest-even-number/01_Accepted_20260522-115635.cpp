class Solution {
public:
    string largestEven(string s) {
        int n=s.length()-1;
        while(n>=0  && s[n]=='1') n--;
        if(n<0) return "";
        return s.substr(0,n+1);
    }
};