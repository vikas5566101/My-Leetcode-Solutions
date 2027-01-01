class Solution {
private:
    int solve(int n, int a, int copy){
        if(a>n) return 1e9;
        if(a==n) return 0;
        // paste the copied part
        int paste=1+solve(n, a+copy, copy);
        // copy and paste the whole part 
        int both =2+solve(n,a+a,a);
        return min(paste,both);
    }
public:
    int minSteps(int n) {
        if(n==1) return 0;
        return min(1+solve(n,1,1), 2+solve(n,2,1));
    }
};