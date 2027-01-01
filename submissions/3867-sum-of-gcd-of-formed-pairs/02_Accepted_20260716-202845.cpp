class Solution {
private:
    int gcd(int a, int b){
        if(b==0) return a;
        return gcd(b, a%b);
    }
public:
    long long gcdSum(vector<int>& nums) {
        int maxi=-1, n=nums.size();
        vector<int> prefixGcd(n);
        for(int i=0; i<n; i++){
            maxi=max(maxi, nums[i]);
            prefixGcd[i]=gcd(maxi,nums[i]);
        }
        sort(prefixGcd.begin(), prefixGcd.end());
        int l=0, r=n-1;
        long long sum=0;
        while(l<r){
            sum+=gcd(prefixGcd[r], prefixGcd[l]);
            l++;
            r--;
        }
        return sum;
    }
};