class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end(), [](vector<int>& a, vector<int>& b){
            return a[1]<b[1];
        });

        int n=nums.size(), cnt=0, prev_end=nums[0][1];

        for(int i=1; i<n; i++){
            int curr_start=nums[i][0];
            if(curr_start<prev_end) cnt++;
            else prev_end=nums[i][1];
        }
        return cnt;
    }
};