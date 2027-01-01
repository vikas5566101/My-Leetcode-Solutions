class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.length()!= goal.length()) return false;
        if(s==goal) return true;
        for(int i=1; i<s.length(); i++){
            string rot=s.substr(i,s.length()-i)+ s.substr(0,i);
            if(rot==goal) return true;
            else continue;
        }
        return false;
    }
};