class Solution {
public:
    double res(double x,long n){
        if(n==0) return 1;
        if(n<0) return res(1/x,-n);
        if(n%2==0) return res(x*x,n/2);
        return x*res(x*x,(n-1)/2);
    }
    double myPow(double x, int n) {
       return res(x,long(n));
    }
};