class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,vector<int>>> pq;
        for(auto it: points){
            long long dist= 1ll *(it[0]*it[0]+it[1]*it[1]);
            pq.push({dist,it});
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>>ans;
        while(pq.size()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};