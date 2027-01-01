class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n=nums.size();
        for(int i=0; i<n; i++){
            nums[i]=abs(nums[i]);
        }

        sort(nums.begin(), nums.end());

        long long sum=0;
        int r=n-1, l=0;
        while(r>=l){
            if(r!=l){
                sum+=(nums[r]*nums[r]);
                sum-=(nums[l]*nums[l]);
            }else sum+=(nums[r]*nums[r]);
            l++;
            r--;
        } 
        return sum;
    }
};