class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int>mp;
        for(auto it: words) mp[it]++;
        int n=words.size();
        vector<vector<string>>freq(n+1);
        for(auto it: mp){
            freq[it.second].push_back(it.first);
        }
        vector<string>ans;
        for(int i=n; i>0; i--){
            if(k && freq[i].size()){
                sort(freq[i].begin(),freq[i].end());
                for(auto it: freq[i]){
                    ans.push_back(it);
                    k--;
                    if(k==0) return ans;
                }
            }
        }
        return ans;
    }
};