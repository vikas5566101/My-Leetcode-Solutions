class Solution {
public:
    string processStr(string s) {
        string res="";
        for(auto ch : s){
            if(islower(ch)) res.push_back(ch);
            else if(ch=='*' && res.length()) res.pop_back();
            else if(ch=='#'){
                res=res+res;
            }else{
                reverse(res.begin(),res.end());
            }
        }
        return res;
    }
};