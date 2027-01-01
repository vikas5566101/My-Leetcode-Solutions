class Solution {
public:
    bool isAlphanumeric(char c){
        if((c>='a'&& c<='z')|| (c>='A' &&c<='Z')||(c>='0' && c<='9')) return true;
        else return false;
    }
    bool isPalindrome(string s) {
        int start=0;
        int end=s.size()-1;
        while(start<end){
            //check if alphanumeric
            if(!isAlphanumeric(s[start])){
                start++;
                continue;
            }
            if(!isAlphanumeric(s[end])){
                end--;
                continue;
            }
            if(tolower(s[start])==tolower(s[end])){
                start++;
                end--;
            }else{
                return false;
            }
        }
        return true;
    }
};