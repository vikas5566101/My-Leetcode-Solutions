class Solution {
public:
    int maxDepth(string s) {
      int count=0;
      int maxcnt=0;
      for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            count+=1;
            maxcnt=max(maxcnt,count);
        }else if(s[i]==')') count--;
        else continue;
      }
      return maxcnt;  
    }
};