class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> mp;
        vector<vector<string>> ans;
        for(auto s: strs){
            string temp=s;
            sort(temp.begin(), temp.end());
            if(mp.find(temp)!=mp.end()){
                ans[mp[temp]].push_back(s);
            }else{
                ans.push_back({s});
                mp[temp]=ans.size()-1;
            }
        }
        return ans;
    }
};