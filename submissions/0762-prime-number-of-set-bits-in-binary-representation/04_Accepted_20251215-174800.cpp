class Solution {
public:
    bool primeBits(int n){
        unordered_set<int>mpp={2,3,5,7,11,13,17,19};
        int cnt=0;
            while(n!=1){
                if(n%2==1) cnt++;
                n=n/2;
            }
        if(mpp.count(cnt+1)){
            return true;
        }
        return false;
    }
    int countPrimeSetBits(int left, int right) {
        int count=0;
        for(int i=left; i<=right; i++){
            if(primeBits(i)) count++;
        }
        return count;
    }
};