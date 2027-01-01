class Solution {
public:
    int ans=0;
    int romanToInt(string s) {
        if(s.find("IV")!=string::npos){
            int i=s.find("IV");
            s.erase(i,2);
            ans+=4;
        }
        if(s.find("IX")!=string::npos){
            int i=s.find("IX");
            s.erase(i,2);
            ans+=9;
        }
        if(s.find("XL")!=string::npos){
            int i=s.find("XL");
            s.erase(i,2);
            ans+=40;
        }
        if(s.find("XC")!=string::npos){
            int i=s.find("XC");
            s.erase(i,2);
            ans+=90;
        }
        if(s.find("CD")!=string::npos){
            int i=s.find("CD");
            s.erase(i,2);
            ans+=400;
        }
        if(s.find("CM")!=string::npos){
            int i=s.find("CM");
            s.erase(i,2);
            ans+=900;
        }
        for(char c: s){
            if(c=='I') ans+=1;
            else if(c=='V') ans+=5;
            else if(c=='X') ans+=10;
            else if(c=='L') ans+=50;
            else if(c=='C') ans+=100;
            else if(c=='D') ans+=500;
            else ans+=1000;
        }
        return ans;
    }
};