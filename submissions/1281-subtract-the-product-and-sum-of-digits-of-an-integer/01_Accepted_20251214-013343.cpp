class Solution {
public:
    int subtractProductAndSum(int n) {
        long long p=1;
        long long s=0;
        while(n!=0){
            int r=n%10;
            p*=r;
            s+=r;
            n/=10;
        }
        return (p-s);
    }
};