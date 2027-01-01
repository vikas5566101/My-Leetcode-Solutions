class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long n=time.size(), low=1;
        sort(time.begin(), time.end());
        long long high = 1ll*time[n-1]*totalTrips;
        while(low<=high){
            long long mid=low+(high-low)/2;
            long long cnt=0;
            for(int i=0; i<n; i++){
                cnt+=mid/time[i];
                if(mid/time[i]==0) break;
            }
            if(cnt>=totalTrips){
                high=mid-1;
            }
            else low=mid+1;
        }
        return low;
    }
};