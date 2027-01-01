class Solution {
private:
    bool isPrime(int n){
        if(n==0 || n==1) return false;
        for(int i=2; i<n/2; i++){
            if(n%i==0) return false;
        }
        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int cnt=1, n=nums.size(), last =0;
        if(n==1) return 1;
        for(int i=2; i<n; i++){
            if(isPrime(i-last)){
                last=i;
                cnt++;
            }
        }
        return cnt;
    }
};