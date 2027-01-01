class Solution {
public:
    uint32_t reverseBits(int n) {
        uint32_t ans=0;
        for(int i=1; i<=32; i++){
            if((n&(1U<<i-1))>0){
                ans=ans|(1U<<32-i);
            }
        }
        return ans;
    }
};