class Solution {
public:
    bool isValid(string s) {
        int n=s.length(), i=0;
        stack<char>q;
        while(i<n){
            while(s[i]=='(' || s[i]=='{' || s[i]=='['){
                q.push(s[i]);
                i++;
            }
            while(s[i]==')' || s[i]=='}' || s[i]==']'){
                if(q.empty()) return false;
                char ch=q.top();
                q.pop();
                if(s[i]==')' && ch!='(') return false;
                else if(s[i]=='}' && ch!='{') return false;
                else if(s[i]==']' && ch!='[') return false;
                else i++;
            }
        }
        if(!q.empty()) return false;
        return true;
    }
};