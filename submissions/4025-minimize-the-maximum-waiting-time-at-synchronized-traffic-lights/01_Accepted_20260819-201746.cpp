class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {
        vector<int>arr;
        for(auto it: arrivalTime){
            arr.push_back(it%period);
        }
        int maxi=-1,ans=0;
        for(auto it: lights){
            maxi=max(it,maxi);
        }
        for(auto it: arr){
            if(it>=maxi) ans=max(ans,period-it);
        }
        return ans;
    }
};