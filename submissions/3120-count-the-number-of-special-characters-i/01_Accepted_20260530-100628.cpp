class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n=word.length(), cnt=0;
        vector<int>upper(26), lower(26);
        for(int i=0; i<n; i++){
            if(islower(word[i])) lower[word[i]-'a']=1;
            else upper[word[i]-'A']=1;
        }
        for(int i=0; i<26; i++){
            if(lower[i] && upper[i]) cnt++;
        }
        return cnt;
    }
};