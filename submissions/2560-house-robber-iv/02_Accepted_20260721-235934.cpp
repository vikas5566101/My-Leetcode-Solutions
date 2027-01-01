class Solution {
public:
    int minCapability(vector<int>& nums, int k) {
        int low=INT_MAX, high=-1;
        for(auto it: nums){
            high=max(high,it);
            low=min(low,it);
        }
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            int cnt=0;
            for(int i=0; i<nums.size(); i++){
                if(nums[i]<=mid){
                    cnt++;
                    i++;
                }
                
            }
            if(cnt>=k){
                ans=min(ans,mid);
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};