class Solution {
public:
    bool possible(vector<int>& nums,int mid, int threshold){
        int s=0;
        for(auto it:nums){
            s+=(it+mid-1)/mid;
            if(s > threshold) return false;
        }
        return true;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(), nums.end());
        int ans=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(possible(nums,mid,threshold)==true){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};