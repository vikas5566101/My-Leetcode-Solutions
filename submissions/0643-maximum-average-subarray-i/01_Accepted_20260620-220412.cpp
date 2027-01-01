class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size(), l=0;
        double avg=0, sum=0;
        for(int i=0; i<k; i++)sum+=nums[i];
        avg=sum/k;
        for(int i=k; i<n; i++){
            sum+=nums[i]-nums[l];
            avg=max(avg, sum/k);
            l++;
        }
        return avg;
    }
};