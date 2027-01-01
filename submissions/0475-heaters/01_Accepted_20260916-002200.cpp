class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        int n=houses.size(), m=heaters.size();
        sort(houses.begin(), houses.end());
        sort(heaters.begin(), heaters.end());
        vector<int>res(n, INT_MAX);
        int ans=-1;
        // calculating the distance of each house from nearest RHS heater

        for(int house=0, heater=0; house<n && heater<m;){
            if(houses[house]<=heaters[heater]){
                res[house]=-houses[house]+heaters[heater];
                
                house++;
            }
            else heater++;
        }
        
        for(int house=n-1, heater=m-1; house>=0 && heater>=0;){
            if(houses[house]>=heaters[heater]){
                res[house]=min(res[house], -heaters[heater]+houses[house]);
                house--;
            }else{
                heater--;
            }
        }
        
        for (int i = 0; i < n; i++) {
            ans = max(ans, res[i]);
        }

        return ans;
    }
};