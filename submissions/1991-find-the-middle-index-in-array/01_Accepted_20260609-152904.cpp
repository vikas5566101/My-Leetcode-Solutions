class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int sum=0, n=nums.size();
        for(auto it: nums) sum+=it;
        int leftsum=0;
        int rightsum=sum;
        for(int i=0; i<n; i++){
            rightsum-=nums[i];
            if(leftsum==rightsum) return i;
            leftsum+=nums[i];
        }
        return -1;
    }
};