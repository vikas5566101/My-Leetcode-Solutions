class Solution {
public:
    vector<vector<int>> filterOccupiedIntervals(vector<vector<int>>& nums, int start, int end) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        vector<vector<int>> ans;
        ans.push_back(nums[0]);
        vector<int>last=nums[0];
        
        for(int i=1; i<n; i++){
            int lastStart=last[0];
            int lastEnd=last[1];
            // if there is no overlap with last directly push into ans;
            if(lastEnd+1<nums[i][0]){
                ans.push_back(nums[i]);
                last=nums[i];
                
            }else{
                lastStart=min(lastStart,nums[i][0]);
                lastEnd=max(lastEnd, nums[i][1]);
                ans.pop_back();
                last={lastStart,lastEnd};
                ans.push_back(last);
            }
        }
        vector<vector<int>>res;
        for(auto &it: ans){
            int s=it[0];
            int e=it[1];
            // if no overlap , just push it to res
            if(e<start || s>end) res.push_back(it);
            // merge interval lies completely inside the free interval leave it
            else if(start<=s && e<=end) continue;
            // free interval lies inside the merge interval , split the interval into two parts and add them to res;
            else if(s<start && end<e){
                res.push_back({s, start-1});
                res.push_back({end+1, e});
            }
            else if(s<start){
                res.push_back({s, start-1});
            }
            else{
                res.push_back({end+1, e});
            }
        }
        return res;
    }
};