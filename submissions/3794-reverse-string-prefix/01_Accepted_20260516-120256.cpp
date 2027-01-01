class Solution {
public:
    string reversePrefix(string s, int k) {
        int j=k-1;
        int i=0; 
        while(i<j){
            char t=s[i];
            s[i]=s[j];
            s[j]=t;
            i++;
            j--;
        }
        return s;
    }
};