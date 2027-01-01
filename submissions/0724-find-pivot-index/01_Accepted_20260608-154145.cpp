class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size(), sum=0;
        for(auto it: nums) sum+=it;
        int leftsum=0, rightsum=sum;
        for(int i=0; i<n; i++){
            if(i>0) leftsum+=nums[i-1];
            rightsum-=nums[i];
            if(leftsum==rightsum) return i;
        }
        return -1;
    }
};