class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n=nums.size(),total=0;
        for(auto it: nums) total+=it;
        if(total==x) return n;
        int req=total-x;
        int len=0, l=0,sum=0;
        for(int r=0; r<n; r++){
            sum+=nums[r];
            while(l<n && sum>req){
                sum-=nums[l];
                l++;
            }
            if(sum==req) len=max(len,r-l+1);
        }
        if(len==0) return -1;
        return n-len;
    }
};