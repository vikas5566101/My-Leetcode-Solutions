class Solution {
public:
    string removeOuterParentheses(string s) {
        int cnt=0;
        int i=0;
        int open=-1;
        while(i<s.length()){
            if(s[i]=='('){
                if(cnt==0) open=i;
                cnt++;
                i++;
            }
            else{
                if(cnt==1){
                    s.erase(i,1);
                    s.erase(open,1);
                    i--;
                    cnt--;
                }else{
                    i++;
                    cnt--;
                }
            }
        }
        return s;
    }
};