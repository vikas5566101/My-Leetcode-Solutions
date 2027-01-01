class Solution {
public:
    int compress(vector<char>& chars) {
        int cnt=1;
        int ans=0;
        for(int i=1; i<chars.size(); i++){
            if(chars[i]==chars[i-1]){
                cnt++;
            }
            else{
                chars[ans++]=chars[i-1];
                if(cnt>1) {
                    string s=to_string(cnt);
                    for(char c: s) chars[ans++]=c;
                }
                cnt=1;
            }
        }
        chars[ans++]=chars[chars.size()-1];
        if(cnt>1){
            string s=to_string(cnt);
            for(char c: s) chars[ans++]=c;
        }      
        return ans;    
    }
};