class Solution {
public:
    bool hasAlternatingBits(int n) {
        int unit=n%2;
        while(n){
            n>>=1;
            if(n%2!=unit){
                unit=n%2;
            }else return false;
        }
        return true;
    }
};