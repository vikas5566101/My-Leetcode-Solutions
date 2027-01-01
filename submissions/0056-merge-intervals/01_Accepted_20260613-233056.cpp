class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int n=intervals.size();
        if(n==1) return intervals;
        vector<vector<int>>ans;
        int i=0;
        while(i<n){
            while(i<n-1 && intervals[i][1]<intervals[i+1][0]){
                ans.push_back(intervals[i]);
                i++;
            }
            // region 2: overlapping intervals
            int st=intervals[i][0], end=intervals[i][1];
            while(i<n-1 && end>=intervals[i+1][0]){
                st=min(st,intervals[i+1][0]);
                end=max(end,intervals[i+1][1]);
                i++;
            }
            ans.push_back({st,end});
            i++;
        }
        return ans;
        
    }
};