class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(),s.end());
        int i=0, r=0, l=0;
        int n=s.length();
        while(i<n){
            while(i<n && s[i]!=' ') s[r++]=s[i++];
            if(r>l){
                reverse(s.begin()+l,s.begin()+r);
                s[r++]=' ';
                l=r;
            }
            i++;
        }
        return s.substr(0,r-1);
    }
};