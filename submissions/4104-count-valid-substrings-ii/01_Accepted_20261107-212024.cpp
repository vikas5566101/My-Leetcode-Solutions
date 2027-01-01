class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();

        string zevranqilo = s;

        int lastA = -1;
        int lastAB = -1;
        int left = 0;

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            if(s[i] == 'a') {
                lastA = i;
            }
            else if(s[i] == 'b') {
                if(lastA != -1) {
                    lastAB = lastA;
                }
            }
            else {
                if(lastAB != -1) {
                    left = max(left, lastAB + 1);
                }
            }

            ans += (i - left + 1);
        }

        return ans;
    }
};