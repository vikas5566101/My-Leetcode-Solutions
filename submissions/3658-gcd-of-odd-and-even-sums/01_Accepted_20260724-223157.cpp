class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int odd=n*n;
        int even=n*(n+1);
        while(odd && even){
            if(even>odd){
                even=even%odd;
            }else odd=odd%even;
        }
        if(even==0) return odd;
        return even;
    }
};