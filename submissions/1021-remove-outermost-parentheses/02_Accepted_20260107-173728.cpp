class Solution {
public:
    string removeOuterParentheses(string s) {
       int cnt=0;
       string str;
       int i=0;
       stack<char>st;
       while(i<s.length()){
        if(s[i]=='('){
            st.push(s[i]);
            cnt++;
            i++;
            if(cnt>1) {
                str.push_back(st.top());
            }
        }
        else if(s[i]==')' && cnt>=2){
            str.push_back(s[i]);
            st.pop();
            cnt--;
            i++;
        }
        else{
            st.pop();
            i++;
            cnt--;
        }
       }
       return str;
    }
};