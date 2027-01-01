class Solution {
public:
    int mySqrt(int x) {
        int sqt=0;

        for(int i=1;i<=x/i;i++){
            sqt=i;
        }
        return sqt;

    }
};