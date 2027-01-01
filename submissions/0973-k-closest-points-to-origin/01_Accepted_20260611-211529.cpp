class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,vector<int>>, vector<pair<long long, vector<int>>>, greater<pair<long long, vector<int>>>> pq;
        for(auto it: points){
            long long dist= 1ll *(it[0]*it[0]+it[1]*it[1]);
            pq.push({dist,it});
        }
        vector<vector<int>>ans;
        while(k){
            ans.push_back(pq.top().second);
            k--;
            pq.pop();
        }
        return ans;
    }
};