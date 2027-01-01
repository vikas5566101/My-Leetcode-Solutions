class Solution {
public:
    int weight(string s,vector<int>& weights){
        int sum=0;
        for(auto it: s){
            sum+=weights[it-'a'];
        }
        return sum%26;
    }
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string str="";
        for(const string & it: words){
            int w=weight(it,weights);
            str.push_back('z'-w);
        }
        return str;
    }
};