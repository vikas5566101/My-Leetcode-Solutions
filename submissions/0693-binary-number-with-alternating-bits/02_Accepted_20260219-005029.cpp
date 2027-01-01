class Solution {
public:
    bool hasAlternatingBits(int n) {
        int prev=n%2;
        while(n>1){
            n>>=1;
            if(n%2==prev) return false;
            prev=n%2;
        }
        return true;
    }
};