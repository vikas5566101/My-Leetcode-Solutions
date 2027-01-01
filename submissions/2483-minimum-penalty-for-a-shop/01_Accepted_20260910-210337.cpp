class Solution {
public:
    int bestClosingTime(string customers) {
        int n=customers.length(), prefix=0, suffix=0;
        for(auto ch:customers){
            if(ch=='Y') prefix++;
        }
        int penalty=prefix, ind=-1;
        for(int i=0; i<n; i++){
            if(customers[i]=='Y') prefix--;
            else suffix++;

            int m=prefix+suffix;
            if(m<penalty){
                penalty=m;
                ind=i;
            }
        }
        return ind+1;
    }
};