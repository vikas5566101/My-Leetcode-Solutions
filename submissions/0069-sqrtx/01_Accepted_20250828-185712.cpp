class Solution {
public:
    int mySqrt(int x) {
        if(x>INT_MAX){
            return 0;
        }
        int sqrt=0;

        for(int i=1;i<=x/i;i++){
            sqrt=i;
        }
        return sqrt;

    }
};