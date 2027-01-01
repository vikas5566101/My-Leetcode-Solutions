class Solution {
public:
    int fun(vector<int>& nums, int i){
        int count=1;
        int s=0;
        for(auto it: nums){
            if(s+it<=i) s=s+it;
            else{
                count++;
                s=it;
            }
        }
        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(), nums.end());
        long long high=0;
        for(auto it: nums) high+=it;
        
        while(low<=high){
            long long mid=(low+high)/2;
            int cnt=fun(nums,mid);
            if(cnt>k) low=mid+1;
            else high=mid-1;
        }
        return low;
    }
};