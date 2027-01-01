class Solution {
public:
    int countMonobit(int n) {
        int cnt=0;
        for(int i=0; i<=n; i++){
            if((i&i+1)==0) cnt++;
        }
        return cnt;
    }
};