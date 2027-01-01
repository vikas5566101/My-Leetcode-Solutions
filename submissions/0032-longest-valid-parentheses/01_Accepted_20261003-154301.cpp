class Solution {
private:
    bool vps(string &s){
        int depth=0;
        for(auto it: s){
            if(it=='(') depth++;
            else{
                depth--;
                if(depth<0) return false;
            }
        }
        return (depth==0);
    }
public:
    int longestValidParentheses(string s) {
        int n=s.length();
        int ans=0;
        // for(int i=0; i<n; i++){
        //     string temp="";
        //     for(int j=i; j<n; j++){
        //         temp.push_back(s[j]);
        //         if(vps(temp)) ans=max(ans,j-i+1);
        //     }
        // }
        
        // applying sliding window
        // int r=0, l=0, depth=0;
        // while(r<n){
        //     if(s[r]=='('){
        //         depth++;
        //         r++;
        //     }
        //     else{
        //         int count=0;
        //         while(r<n && s[r]==')' && depth>0){
        //             count+=2;
        //             r++;
        //             depth--;
        //         }
        //         while(s[r]==')') r++;
        //         l=r;
        //         depth=1;
        //         ans=max(ans,count);
        //     }
        // }

        // using open close method
        int open=0, close=0;
        for(int i=0; i<n; i++){
            if(s[i]=='(') open++;
            else close++;
            if(open==close) ans=max(ans, open+close);
            else if(close>open || close<0){
                close=0;
                open=0;
            }
        }
        open=0, close=0;
        for(int i=n-1; i>=0; i--){
            if(s[i]==')')close++;
            else open++;
            if(open==close) ans=max(ans, open+close);
            else if(close<open || open<0){
                close=0;
                open=0;
            }
        }
        return ans;
    }
};