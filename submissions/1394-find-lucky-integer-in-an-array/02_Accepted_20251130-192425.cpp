class Solution {
public:
    int findLucky(vector<int>& arr) {
       vector<int>lucky;
       unordered_map<int,int>mpp;
       int m=-1;
       for(auto it: arr) mpp[it]++;
       for(auto it: mpp){
        if(it.first==it.second){
            lucky.push_back(it.first);
            if(m<it.first) m=it.first;
        }
       }
       return m;
    }
};