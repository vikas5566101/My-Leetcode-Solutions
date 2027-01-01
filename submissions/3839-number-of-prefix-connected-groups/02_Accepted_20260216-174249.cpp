class Solution {
public:
    int prefixConnected(vector<string>& words, int k) {
        unordered_map<string,int> arr;
        for(const auto &it :words){
            if(it.length()>=k) arr[it.substr(0,k)]++;
        }
        int cnt=0;
        for(const auto &it: arr){
            int m=it.second;
            if(m>=2) cnt++;
        }
        return cnt;
    }
};