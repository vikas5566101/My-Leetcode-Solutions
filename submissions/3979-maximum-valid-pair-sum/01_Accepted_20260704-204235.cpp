class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
       int maxi=-1,n=nums.size();
        stack<int>st;
        vector<int>right(n);
        right[n-1]=nums[n-1];
        for(int i=n-2; i>=0; i--){
            right[i]=max(nums[i],right[i+1]);
        }
        int l=k;
        for(int i=0; i<n-k; i++){
            maxi=max(maxi,nums[i]+right[l]);
            l++;
        }
        return maxi;
    }
};