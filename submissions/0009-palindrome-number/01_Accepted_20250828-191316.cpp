class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        int ans=0,rem=0;
        int n=x;
        while(x!=0){
            rem=x%10;
            if((ans>INT_MAX/10)||(ans<INT_MIN/10)){
                cout<<"integer overflow";
                return 0;
            }
            else
            {
                ans=(ans*10+rem);
                x/=10;
            };
        }
        if(ans==n){
            return true;
        }
        else{
            return false;
        }
    }
};