class Solution {
public:
    int smallestNumber(int n) {
        int cnt=0;
        while(cnt<n){
            cnt=(cnt<<1)|1;
        }
        return cnt;
    }
};