class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int n =moves.length();
        int cnt1=0, cnt2=0, cnt3=0;
        for(auto it: moves){
            if(it=='L') cnt1++;
            else if(it=='R') cnt2++;
            else cnt3++;
        }
        return max(cnt1,cnt2)-min(cnt1,cnt2)+cnt3;
    }
};