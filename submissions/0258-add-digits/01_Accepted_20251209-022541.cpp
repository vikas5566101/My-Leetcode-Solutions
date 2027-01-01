class Solution {
public:
    int addDigits(int num) {
        while(num/10!=0){
            int n=num;
            int s=0;
            while(n!=0){
                s+=n%10;
                n=n/10;
            }
            num=s;
        }
        return num;
    }
};