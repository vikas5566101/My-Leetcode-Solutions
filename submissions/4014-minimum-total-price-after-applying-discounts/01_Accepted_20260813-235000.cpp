class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        sort(prices.begin(),prices.end());
        sort(discounts.begin(),discounts.end());
        int m=discounts.size()-1, n=prices.size();
        double ans=0;
        for(int i=n-1; i>=0; i--){
            if(m>=0){
                ans+=prices[i]* double(100-discounts[m])/(double(100));
                m--;
            }else ans+=prices[i];
        }
        return ans;
    }
};