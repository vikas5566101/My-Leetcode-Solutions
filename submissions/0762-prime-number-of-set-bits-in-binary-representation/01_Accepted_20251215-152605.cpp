class Solution {
public:
    bool isPrime(int n){
        if(n==1) return false;
        if(n==2) return true;
        if(n%2==0) return false;
        for(int i=2; i*i<=n; i++){
            if(n%i==0) return false;
        }
        return true;
    }
    bool primeBits(int n){
        if(n%2==0){
            int cnt=0;
            while(n!=1){
                if(n%2==1) cnt++;
                n=n/2;
            }
            return isPrime(cnt+1);
        }
        else{
            int cnt=0;
            while(n!=1){
                if(n%2==1) cnt++;
                n=n/2;
            }
            return isPrime(cnt+1);
        }
    }
    int countPrimeSetBits(int left, int right) {
        int count=0;
        for(int i=left; i<=right; i++){
            if(primeBits(i)) count++;
        }
        return count;
    }
};