class Solution {
public:
    int findGCD(vector<int>& nums) {
        int maxi = nums[0];
        int mini=nums[0];
        int n= nums.size();
        for(int i=0; i<n; i++){
            maxi=max(maxi, nums[i]);
            mini=min(mini, nums[i]);
        }
        while(maxi>0 && mini>0){
            if(maxi>mini) maxi = maxi%mini;
            else mini = mini%maxi;
        }
        if(maxi==0) return mini;
        return maxi;
    }
};