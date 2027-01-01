class Solution {
private:
    int range(int n){
        int maxi=INT_MIN, mini=INT_MAX;
        while(n){
            maxi=max(maxi,n%10);
            mini=min(mini, n%10);
            n/=10;
        }
        return maxi-mini;
    }
public:
    int maxDigitRange(vector<int>& nums) {
        int n=nums.size(), maxi=INT_MIN,sum=0;
        vector<int>ranges(n);
        for(int i=0; i<n; i++){
            ranges[i]=range(nums[i]);
            maxi=max(maxi,ranges[i]);
        }
        for(int i=0; i<n; i++){
            if(ranges[i]==maxi) sum+=nums[i];
        }
        return sum;
    }
};