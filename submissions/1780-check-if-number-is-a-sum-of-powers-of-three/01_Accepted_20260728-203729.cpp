class Solution {
private:
    bool solve(int i, int n){
        if(n<=0){
            if(n==0) return  true;
            else return false;
        }
        // not pick
        bool notpick=false, pick=false;
        if(3*i<=n) notpick =solve(3*i, n);
        // pick
        pick=solve(3*i,n-i);
        return pick || notpick;
    }
public:
    bool checkPowersOfThree(int n) {
        return solve(1,n);
    }
};