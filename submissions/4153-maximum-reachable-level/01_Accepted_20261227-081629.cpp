class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        for(int i=x; i<=100; i++){
            if(i<70){
                t-=fastRate;
                
            }else{
                t-=slowRate;
            }
            if(t<0){
                return i;
                break;
            }
        }
        return 100;
        
    }
};