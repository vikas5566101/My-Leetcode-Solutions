class Solution {
private:
bool isvowel(char ch){
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') return true;
    return false;
}
public:
    string reverseVowels(string s) {
        int i=0, n=s.length();
        while(i<n-1 && !(isvowel(s[i]))) i++;
        if(i==n-1) return s;
        int j=n-1;
        while(j>i && !(isvowel(s[j]))) j--;
        if(i==j) return s;
        while(i<j){
            swap(s[i],s[j]);
            i++;
            j--;
            while(i<n-1 && !(isvowel(s[i]))) i++;
            while(j>i && !(isvowel(s[j]))) j--;
        }
        return s;
    }
};