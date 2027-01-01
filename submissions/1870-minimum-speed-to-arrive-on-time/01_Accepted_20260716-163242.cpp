class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int n=dist.size();
        if(n-1>=hour) return -1;
        int low=1, high=10000000, ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            double a=0;
            for(int i=0; i<n-1; i++){
                a+=(dist[i]+mid-1)/mid;
            }
            a+=((double)dist[n-1])/mid;
            if(a<=(double)hour+1e-12){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};