class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length();
        int ans = 0;
        //appling my brute force approach 
        // generate all the substrings
        // then check the conditions of palindrome for all the generated substring

        for(int i=0; i<n; i++){
            string t="";
            for(int j=i; j<n; j++){
                t.push_back(s[j]);
                // two pointer approach for palindroem checking
                int l=0, r=t.length()-1;
                int flag=1;
                while(l<=r){
                    if(t[l]!=t[r]){
                        flag=0;
                        break;
                    }
                    l++;
                    r--;
                }
                ans+=flag;
            }
        }
        return ans;
    }
};