class Solution {
public:
    int countDigits(int num) {
        int s=num;
        int cnt=0;
        while(s!=0){
            if(num%(s%10)==0) cnt++;
            s=s/10;
        }
        return cnt;
    }
};