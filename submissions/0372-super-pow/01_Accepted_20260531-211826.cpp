class Solution {
private:
    long long binExp(long long x, long long y, long long M){
        if(y == 0) return 1;

        long long half = binExp(x, y / 2, M);

        long long ans = (half * half) % M;

        if(y & 1)
            ans = (ans * x) % M;

        return ans;
    }
public:
    int superPow(int a, vector<int>& b) {
        long long c=0;
        int n=b.size();
        for(int i=n-1; i>=0; i--){
            c+=(b[i]*binExp(10,n-i-1,1140))%1140;
        }
        return binExp(a,c,1337);
    }
};