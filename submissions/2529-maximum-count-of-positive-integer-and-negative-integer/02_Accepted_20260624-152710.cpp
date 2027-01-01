class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n=nums.size();
        int low=0,high=n-1, ans=n;
        // i will find lowerbound of 0 , if it is 0 itself then count its freq and after some math return the ans else if it is greater than 0 just return max(n-mid, mid);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=0){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        if(ans==n) return n;
        if(nums[ans]!=0) return max(ans,n-ans);
        int i=ans;
        while(i<n && nums[i]==0) i++;
        return max(ans, n-i);
    }
};