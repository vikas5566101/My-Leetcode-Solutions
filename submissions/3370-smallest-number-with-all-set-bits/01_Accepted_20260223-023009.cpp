class Solution {
public:
    int smallestNumber(int n) {
        int cnt=1;
        while(n>1){
            n>>=1;
            cnt++;
        }
        return pow(2,cnt)-1;
    }
};