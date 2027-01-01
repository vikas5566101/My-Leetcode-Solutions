class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        int low=1, high=-1;
        long long sum=0;
        if(k==1 && candies.size()==1) return candies[0];
        for(auto it: candies){
            high=max(high,it);
            if(sum<k) sum+=it;
        }
        if(sum<k) return 0;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long a=0;
            if(mid!=0){
                for(auto it: candies){
                    a+=it/mid;
                    if(a>=k) break;
                }
            }
            if(a>=k) low=mid+1;
            else high=mid-1;
        }
        return max(0,high);
    }
};