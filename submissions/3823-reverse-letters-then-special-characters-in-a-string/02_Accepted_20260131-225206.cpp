class Solution {
public:
    string reverseByType(string s) {
        int n=s.length();
        if(n==1) return s;
        string s2="";
        string s3="";
        for(int i=0; i< n; i++){
            if(isalpha(s[i])) s2+=s[i];
            else s3+=s[i];
        }
        
        reverse(s2.begin(),s2.end());
        reverse(s3.begin(),s3.end());
        int a=0;
        int b=0;
        for(int i=0; i<n; i++){
            if(isalpha(s[i])) s[i]=s2[a++];
            else s[i]=s3[b++];
        }
        
        return s;
    }
};