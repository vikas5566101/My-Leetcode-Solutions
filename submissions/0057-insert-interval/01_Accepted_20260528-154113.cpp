class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& nums, vector<int>& newInterval) {
        // divide nums into three regions
        // region-1 region before the overlapping regions
        // region-2 overlapping regions
        // region -3 after overapping region
        int n = nums.size();
        if(n==0) {
            nums.push_back(newInterval);
            return nums; 
        }
        vector<vector<int>> arr;
        int i=0;  
        while(i<n && nums[i][1]<newInterval[0]){
            arr.push_back(nums[i]);
            i++;
        }
        while(i<n && nums[i][0]<=newInterval[1]){
            newInterval[0]=min(newInterval[0], nums[i][0]);
            newInterval[1]=max(newInterval[1],nums[i][1]);
            i++;
        }
        arr.push_back(newInterval);
        
        while(i<n) arr.push_back(nums[i++]);
        return arr;
    }
};