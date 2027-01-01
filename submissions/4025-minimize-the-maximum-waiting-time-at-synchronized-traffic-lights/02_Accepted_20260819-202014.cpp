class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {
        int maxi=-1,ans=0;
        for(auto it: lights){
            maxi=max(it,maxi);
        }
        for(auto i: arrivalTime){
           int it = i%period;
           if(it>=maxi) ans=max(ans,period-it);

        }
        return ans;
    }
};