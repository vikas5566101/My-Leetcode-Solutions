class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size(),  sum=0;
        vector<int>leftsum(n,0), rightsum(n,0);
        leftsum[0]=0;
        for(int i=1; i<n; i++){
            leftsum[i]=nums[i-1]+leftsum[i-1];
        }
        rightsum[n-1]=0;
        for(int i=n-2; i>=0; i--){
            rightsum[i]=rightsum[i+1]+nums[i+1];
            leftsum[i]=abs(leftsum[i]-rightsum[i]);
        }
        return leftsum;
    }
};