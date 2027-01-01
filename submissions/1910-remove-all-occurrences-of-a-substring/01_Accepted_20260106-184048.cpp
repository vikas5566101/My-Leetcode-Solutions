class Solution {
public:
    string removeOccurrences(string s, string part) {
     if(s.find(part)== string::npos) return s;
     int x=part.size();
     int i=s.find(part);
     while(true){
        s.erase(i,x);
        if(s.find(part)== string::npos) return s;
        i=s.find(part);
     }
     return s;   
    }
};