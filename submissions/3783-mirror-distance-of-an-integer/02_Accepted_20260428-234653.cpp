class Solution {
private:
    int reverse(int x) {
        int sum = 0,rem;

        while(x!=0){
            rem=x%10;
            if((sum>INT_MAX/10)||(sum<INT_MIN/10)){
                return 0;
            }
            sum=sum*10+rem;
            x/=10;
        }
        return sum;
    }
public:
    int mirrorDistance(int n) {
        return abs(n-reverse(n));
    }
};