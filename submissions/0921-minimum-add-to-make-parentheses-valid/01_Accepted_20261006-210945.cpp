class Solution {
public:
    int minAddToMakeValid(string s) {
        int depth = 0, cnt=0;
        for(auto it: s){
            if(it=='(') depth++;
            else{
                depth--;
                if(depth<0){
                    cnt++;
                    depth=0;
                }
            }
        }
        return cnt+depth;
    }
};