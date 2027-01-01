class Solution {
private:
    int sum(int n){
        int sum1=0;
        while(n){
            sum1+=pow((n%10),2);
            n/=10;
        }
        return sum1;
    }
public:
    bool isHappy(int n) {
        if(n==1) return true;
        unordered_map<int,int> hash;
        hash[n]=1;
        while(n){
            n=sum(n);
            if(n==1) return true;
            if(hash[n]==1) return false;
            else hash[n]=1;
        }
        return false;
    }
};