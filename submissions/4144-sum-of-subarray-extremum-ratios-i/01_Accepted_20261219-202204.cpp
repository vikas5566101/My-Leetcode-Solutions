class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum=0;
        int n=nums.size();
        for(int i=0; i<n; i++){
            double mx=nums[i];
            double mn=nums[i];
            for(int j=i; j<n; j++){
                mx=max(mx,double(nums[j]));
                mn=min(mn,double(nums[j]));
                sum+=(mx/mn);
            }
        }
        return sum;
    }
};