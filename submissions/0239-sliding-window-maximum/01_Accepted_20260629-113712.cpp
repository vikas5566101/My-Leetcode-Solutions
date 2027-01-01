class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        priority_queue<int>pq;
        vector<int>ans;
        for(int i=0; i<k; i++){
            pq.push(nums[i]);
        }
        ans.push_back(pq.top());
        int l=0;
        unordered_map<int,int>mp;
        for(int i=k; i<n; i++){
            mp[nums[l]]++;
            if(mp[pq.top()]>0){
                while(mp[pq.top()]>0 && !pq.empty()){
                    mp[pq.top()]--;
                    if(mp[pq.top()]==0) mp.erase(pq.top());
                    pq.pop();
                }
            }
            l++;
            pq.push(nums[i]);
            ans.push_back(pq.top());
        }
        return ans;
    }
};