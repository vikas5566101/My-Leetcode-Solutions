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
        int i=0; 
        int j=s2.length()-1;
        while(i<j){
            swap(s2[i],s2[j]);
            i++;
            j--;
        }
        int k=0;
        int m=s3.length()-1;
        while(k<m){
            swap(s3[k],s3[m]);
            k++;
            m--;
        }
        int a=0;
        int b=0;
        for(int i=0; i<n; i++){
            if(isalpha(s[i])) s[i]=s2[a++];
            else s[i]=s3[b++];
        }
        
        return s;
    }
};