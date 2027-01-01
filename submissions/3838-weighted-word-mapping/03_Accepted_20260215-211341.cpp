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
        str.reserve(words.size());
        for(auto it: words){
            int w=weight(it,weights);
            char ch='z'-w;
            str+=ch;
        }
        return str;
    }
};