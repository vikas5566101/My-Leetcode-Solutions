class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>indegree(numCourses,0);
        vector<vector<int>>adj(numCourses);
        for(int i=0; i<prerequisites.size(); i++){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
            indegree[prerequisites[i][1]]++;
        }
        queue<int>q;
        for(int i=0; i<numCourses; i++){
            if(indegree[i]==0) q.push(i);
        }
        vector<int>ans;
        stack<int>st;
        while(!q.empty()){
            int node=q.front();
            st.push(node);
            q.pop();
            for(auto it: adj[node]){
                indegree[it]--;
                if(indegree[it]==0) q.push(it);
            }
        }
    
        if(st.size()==numCourses) {
            while(!st.empty()){
                ans.push_back(st.top());
                st.pop();
            }
            return ans;
        }
        vector<int>ans2;
        return ans2;
    }
};