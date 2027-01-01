class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
     int n=tasks.size();
     vector<array<int,3>> tasks2;
     for(int i=0; i< n; i++){
        tasks2.push_back({tasks[i][0],tasks[i][1],i});
     }
     sort(tasks2.begin(),tasks2.end());
     vector<int>ans;
     long long curr=0;
     int idx=0;
     priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
     while(idx<n || !pq.empty()){
        if(pq.empty() && curr<tasks2[idx][0]){
            curr=tasks2[idx][0];
        }

        while(idx<n && tasks2[idx][0]<=curr){
            pq.push({tasks2[idx][1],tasks2[idx][2]});
            idx++;
        }

        pair<int, int> curr_task=pq.top();
        pq.pop();

        curr+=curr_task.first;
        ans.push_back(curr_task.second);
     }
     return ans;
    }
};