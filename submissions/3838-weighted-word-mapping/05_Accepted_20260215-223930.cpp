class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string str="";
        for(const string & it: words){
            int sum=0;
            for(auto c: it){
                sum+=weights[c-'a'];
            }
            str.push_back('z'-(sum%26));
        }
        return str;
    }
};