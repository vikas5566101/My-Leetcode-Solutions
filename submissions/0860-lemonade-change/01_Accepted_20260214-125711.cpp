class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int arr[3]={0};
        int n=bills.size();
        for(int i=0; i<n; i++){
            if(bills[i]==10){
                if(arr[0]==0) return false;
                else{
                    arr[0]--;
                    arr[1]++;
                } 
            }else if(bills[i]==20){
                if(arr[1]!=0){
                    if(arr[0]!=0){
                        arr[0]--;
                        arr[1]--;
                        arr[2]++;
                    }else return false;
                }else{
                    if(arr[0]<3) return false;
                    else{
                        arr[0]-=3;
                        arr[2]++;
                    }
                }
            }else arr[0]++;
        }
        return true;
    }
};