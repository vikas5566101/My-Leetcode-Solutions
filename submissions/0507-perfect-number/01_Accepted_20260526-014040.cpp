class Solution {
public:
    bool checkPerfectNumber(int num) {
        int n=num/2, sum=0;
        while(n>0){
            if(num%n==0) sum+=n;
            n--;
        }
        if(sum==num) return true;
        return false;
    }
};