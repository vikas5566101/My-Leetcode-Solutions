class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int low=1, high=-1;
        for(auto it: quantities) high=max(high,it);
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long a=0;
            for(auto it: quantities){
                a+=(it+mid-1)/mid;
                if(a>n) break;
            } 
            if(a<=n){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
};