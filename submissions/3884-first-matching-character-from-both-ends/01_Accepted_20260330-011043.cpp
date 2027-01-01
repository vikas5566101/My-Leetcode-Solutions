class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length()-1;
        int i=0;
        while(i<=n && s[i]!=s[n]){
            i++;
            n--;
        }
        if(i>n) return -1;
        return i; 
    }
};