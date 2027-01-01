class Solution {
public:
    bool sum(vector<int>& bloomDay, int i,int m, int k){
        int cnt=0;
        int ans=0;
        for(int j=0;j<bloomDay.size(); j++){
            if(bloomDay[j]<=i){
                cnt+=1;
                if(cnt==k){
                    ans++;
                    cnt=0;
                }
            }else{
                cnt=0;
            }
        }
        if(ans>=m) return true;
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long n=bloomDay.size();
        long long r=m*1ll*k*1ll;
        if(n<r) return -1;
        int low=*min_element(bloomDay.begin(), bloomDay.end());
        int high=*max_element(bloomDay.begin(), bloomDay.end());
        int ans=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(sum(bloomDay,mid,m,k)==true){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};