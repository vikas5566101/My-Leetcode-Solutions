class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=prices[0];
        int maxprice=0;
        for(int i=1; i<n;i++){
            int cost=prices[i]-mini;
            maxprice=max(cost, maxprice);
            mini=min(prices[i],mini);
        }
        return maxprice;
    }
};