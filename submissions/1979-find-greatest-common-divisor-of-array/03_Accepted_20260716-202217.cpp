class Solution {
private:
    int gcd(int a, int b){
        if(b==0) return a;
        return gcd(b, a%b);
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