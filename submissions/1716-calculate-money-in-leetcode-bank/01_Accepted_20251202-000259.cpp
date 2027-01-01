class Solution {
public:
    int totalMoney(int n) {
        int week=n/7;
        int weekno=week+1;
        int day=(n%7);
        int s=0;
        for(int i=1; i<=day; i++){
            s+=weekno;
            weekno++;
        }
        int weekSum=(week*(week-1)/2)*7;
        if(week==0) return s+28*week;
        else return s+weekSum+28*week;
    }
};