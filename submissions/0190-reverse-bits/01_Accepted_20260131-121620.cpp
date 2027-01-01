class Solution {
public:
    int reverseBits(int n) {
        string s="";
        while(n>0){
            s+=char('0'+(n%2));
            n=n/2;
        }
        while(s.length()!=32){
            s+='0';
        }
        int ans=0;
        long long p2=1;
        for(int i=s.length()-1; i>=0; i--){
            if(s[i]=='1') ans+=p2;
            p2*=2;
        }
        return ans;
    }
};