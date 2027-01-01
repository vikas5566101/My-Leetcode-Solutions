class Solution {
public:
    bool areNumbersAscending(string s) {
        int n=s.length(), last=-1, i=0;
        while(i<n){
            while( i<n && ((s[i]>='a' && s[i]<='z') || (s[i]==' ')) ) i++;
            string temp="";
            while(i<n && (!(s[i]>='a' && s[i]<='z') && (s[i]!=' ')) ){
                temp+=s[i];
                i++;
            }
            if(temp!=""){
                int num=stoi(temp);
                if(num<=last) return false;
                else{
                    last=num;
                }
            }
        }
        return true;
    }
};