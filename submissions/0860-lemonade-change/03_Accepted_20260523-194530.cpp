class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0, tens=0;
        for(auto it: bills){
            if(it==5) five++;
            else if(it==10){
                tens++;
                if(five) five--;
                else return false;
            }else{
                if(five){
                    five--;
                    if(tens) tens--;
                    else{
                        if(five>1) five-=2;
                        else return false;
                    }
                }
                else return false;
            }
        }
        return true;
    }
};