class Solution {
private:
    int gcd(int a, int b){
        if(a<b) return gcd(b,a);
        if(a%b==0) return b;
        return gcd(a-b, b);
    }

public:
    int findGCD(vector<int>& nums) {
        int maxi=-1, mini=INT_MAX;
        for(auto it: nums){
            maxi=max(it, maxi);
            mini=min(it, mini);
        }
        return gcd(maxi,mini);
    }
};