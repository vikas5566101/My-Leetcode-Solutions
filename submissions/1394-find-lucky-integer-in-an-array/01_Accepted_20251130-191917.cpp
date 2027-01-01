class Solution {
public:
    int findLucky(vector<int>& arr) {
       vector<int>lucky;
       unordered_map<int,int>mpp;
       for(auto it: arr) mpp[it]++;
       for(auto it: mpp){
        if(it.first==it.second) lucky.push_back(it.first);
       }
       int m=INT_MIN;
       for(auto it: lucky){
        if(it>m) m=it;
       }
       if(lucky.size()==0){
        return -1;
       }
       return m;
    }
};