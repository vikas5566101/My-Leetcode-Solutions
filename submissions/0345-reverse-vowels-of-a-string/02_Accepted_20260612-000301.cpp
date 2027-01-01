class Solution {
private:
bool isvowel(char ch){
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') return true;
    return false;
}
public:
    string reverseVowels(string s) {
        int i=0, n=s.length();
        int j=n-1;
        while(i<j){
            while(i<j && !(isvowel(s[i]))) i++;
            while(j>i && !(isvowel(s[j]))) j--;
            swap(s[i],s[j]);
            i++;
            j--;
        }
        return s;
    }
};