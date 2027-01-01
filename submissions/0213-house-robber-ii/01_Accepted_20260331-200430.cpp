class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size()-1;
        if(n==0) return nums[0];
        int prev=nums[0];
        int prev2=0;
        for(int i=1; i<=n-1;i++ ){
            int take=nums[i];
            if(i>1) take=prev2+nums[i];
            int nontake=prev;
            int curr=max(take,nontake);
            prev2=prev;
            prev=curr;
        }
        int prev1=nums[1];
        int prev21=0;
        for(int i=2; i<=n;i++ ){
            int take=prev21+nums[i];
            int nontake=prev1;
            int curr=max(take,nontake);
            prev21=prev1;
            prev1=curr;
        }
        return max(prev,prev1);
    }
};