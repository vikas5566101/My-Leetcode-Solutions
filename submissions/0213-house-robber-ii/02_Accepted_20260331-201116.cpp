class Solution {
private:
    int rob2(vector<int>& nums,int n, int start) {
        int prev=nums[start];
        int prev2=0;
        for(int i=start+1; i<n; i++){
            int take=nums[i];
            if(i>1) take=prev2+nums[i];
            int nontake=prev;
            int curr=max(take,nontake);
            prev2=prev;
            prev=curr;
        }
        return prev;
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int a=rob2(nums,n-1,0);
        int b=rob2(nums,n,1);
        return max(a,b);
    }
};