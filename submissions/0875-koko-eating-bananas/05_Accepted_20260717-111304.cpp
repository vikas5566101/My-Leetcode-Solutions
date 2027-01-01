class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1, high=1e9;
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long a=0;
            for(auto it: piles) a+=(it+mid-1)/mid;
            if(a<=h){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
};