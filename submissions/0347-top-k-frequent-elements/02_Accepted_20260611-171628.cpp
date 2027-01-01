class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it]++;
        int n=nums.size();
        vector<vector<int>>freq(n+1);
        for(auto it: mp){
            freq[it.second].push_back(it.first);
        }
        vector<int> ans;
        for(int i=n; i>=0; i--){
            if(freq[i].size() && k){
                for(auto it : freq[i]){
                    ans.push_back(it);
                    k--;
                    if(k==0) return ans;
                }
            }
        }
        return ans;
    }
};