class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n=nums.size();
        // int mini=prices[0];
        // int maxprice=0;
        // for(int i=1; i<n;i++){
        //     int cost=prices[i]-mini;
        //     maxprice=max(cost, maxprice);
        //     mini=min(prices[i],mini);
        // }
        // return maxprice;
        int i=0;
        while(i<n-1 && nums[i]>nums[i+1]) i++;
        if(i==n-1) return 0;
        int mini=nums[i];
        int ans=0;
        for(int k=i+1; k<n; k++){
            mini=min(mini, nums[k]);
            ans=max(ans, nums[k]-mini);
        }
        return ans;
    }
};