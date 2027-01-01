class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n=nums.size();
        int peaks=0;
        for(int i=1; i<n-1; i++){
            if(nums[i]>nums[i+1] && nums[i]>nums[i-1]){
                peaks+=nums[i];
            }
            if(nums[i]<nums[i+1] && (nums[i] < nums[i-1])){
                peaks-=nums[i];
            }
        }
        return peaks;
    }
};