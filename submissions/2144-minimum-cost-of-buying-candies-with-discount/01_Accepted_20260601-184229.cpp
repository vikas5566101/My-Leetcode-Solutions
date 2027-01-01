class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n= cost.size(), sum=0;
        sort(cost.begin(), cost.end(),greater<int>());

        for(int i=0; i<n; i++){
            if((i+1)%3==0) continue;
            sum+=cost[i];
        }

        return sum;
    }
};