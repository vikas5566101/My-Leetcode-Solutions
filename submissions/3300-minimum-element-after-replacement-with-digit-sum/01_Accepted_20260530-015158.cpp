class Solution {
private:
    int solve(int n){
        int sum=0;
        while(n!=0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
public:
    int minElement(vector<int>& nums) {
        int ans=INT_MAX;
        for(auto it: nums){
            ans=min(ans,solve(it));
        }
        return ans;
    }
};