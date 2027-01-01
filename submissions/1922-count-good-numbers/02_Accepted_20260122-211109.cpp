class Solution {
public:
    long long fastpow(long long a, long long b){
        if(b==0) return 1;
        long long m=1000000007;
        long long half=fastpow(((a%m)*(a%m))%m,b/2)%m;
        if(b%2==0) return half%m;
        return ((a%m)*(half%m)%m);
    }
    
    int countGoodNumbers(long long n) {
        long long a=(n+1)/2;
        long long b=n-a;
        long long m=1000000007;
        long long even=fastpow(5,a)%m;
        long long odd=fastpow(4,b)%m;
        return (even*odd)%m;
    }
};