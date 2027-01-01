class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {
        long long low=1;
        long long high = 1LL * (*min_element(ranks.begin(), ranks.end())) * cars * cars;
        long long ans=high;
        while(low<=high){
            long long mid=low+(high-low)/2;
            long long time=0;
            for(auto it: ranks){
                time+=(long long)sqrt(mid/(it));
                if(time>=cars) break;
            }
            if(time>=cars){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
};