class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int largest =n+k,sum=0;
        for(int i=1; i<=largest; i++){
            if(abs(i-n)<=k ){
                if((n&i)==0) sum+=i;
            }
        }
        return sum;
    }
};