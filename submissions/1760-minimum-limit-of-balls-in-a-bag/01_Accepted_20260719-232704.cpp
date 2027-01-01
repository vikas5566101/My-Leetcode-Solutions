class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int low=1, high=-1;
        for(auto it: nums){
            high=max(high,it);
        }
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            int cnt=0;
            for(auto it: nums){
                if(it>mid){ 
                    cnt+=it/mid;
                    if(it%mid==0) cnt--;
                }
                if(cnt>maxOperations) break;
            }
            if(cnt<=maxOperations){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};