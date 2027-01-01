class Solution {
bool is_vowel(char ch){
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') return true;
    return false;
}
public:
    int maxVowels(string s, int k) {
        int n=s.length(),cnt=0,l=0;
        for(int i=0; i<k; i++){
            if(is_vowel(s[i])) cnt++;
        }
        int ans=cnt;
        for(int r=k; r<n; r++){
            if(is_vowel(s[r])) cnt++;
            if(is_vowel(s[l])) cnt--;
            l++;
            ans=max(ans,cnt);
        }
        return ans;
    }
};