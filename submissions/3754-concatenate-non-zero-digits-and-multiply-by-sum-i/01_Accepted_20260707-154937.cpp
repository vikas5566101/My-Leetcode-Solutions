class Solution {
public:
    long long sumAndMultiply(int n) {
        if(n==0) return n;
        string s= to_string(n), st="";
        long long x=0,sum=0;
        for(auto ch: s){
            if(ch!='0'){
                st.push_back(ch);
                sum+=int(ch-'0');
            }
        }
        x=stoi(st);
        return x*sum;
    }
};