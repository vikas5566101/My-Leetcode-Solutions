class Solution {
public:
    int minInsertions(string s) {
        int n=s.length(), open=0, ans=0, r=0;
        while(r<n){
            if(s[r]=='('){
                open++;
                r++;
            }
            else{
                if(open==0){
                    ans+=1;
                    open++;
                }else{
                    if(r<n && s[r+1]==')'){
                        r+=2;
                        open--;
                    }
                    else{
                        r++;
                        ans++;
                        open--;
                    }
                }
            }
        }
        if(open>0) ans+=open*2;
        return ans;
    }
};