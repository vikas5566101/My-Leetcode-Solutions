class Solution {
public:
    int fib(int n) {
        int first=0; int sec=1; int ne=0;
        if(n==0) return 0;
        if(n==1) return 1;
        for(int i=2; i<=n; i++){
            ne=first+sec;
            first=sec;
            sec=ne;
        }
        return ne;
    }
};