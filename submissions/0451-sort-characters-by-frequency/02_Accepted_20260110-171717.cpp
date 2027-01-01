class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int>mp;
        for(auto it: s) mp[it]++;
        vector<pair<char,int>> v;
        for(auto it : mp){
            v.push_back({it.first,it.second});
        }
        sort(v.begin(),v.end(),[](const pair<char,int>&a,const pair<char,int>&b){
            return a.second>b.second;
        });
        string ans;
        for(const auto& it: v) ans.append(it.second,it.first);
        return ans;
    }
};