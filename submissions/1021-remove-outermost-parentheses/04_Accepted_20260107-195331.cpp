class Solution {
public:
    string removeOuterParentheses(string s) {
        int cnt=0;
        int i=0;
        string str;
        while(i<s.length()){
            if(s[i]=='('){
                if(cnt>0) str+=s[i];
                cnt++;
                i++;
            }
            else{
                if(cnt==1){
                    i++;
                    cnt--;
                }else{
                    str+=s[i];
                    i++;
                    cnt--;
                }
            }
        }
        return str;
    }
};