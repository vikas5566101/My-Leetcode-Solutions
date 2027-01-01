class Solution {
public:
    long long sumAndMultiply(int n) {
        if(n==0) return n;
        long long num=0, cnt=1, sum=0;
        while(n){
            int rem=n%10;
            if(rem!=0){
                num+=rem*cnt;
                sum+=rem;
                cnt*=10;
            }
            n/=10;
        }
        return num*sum;
    }
};