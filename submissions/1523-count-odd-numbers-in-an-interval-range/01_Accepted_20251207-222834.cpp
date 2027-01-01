class Solution {
public:
    int countOdds(int low, int high) {
        int l=low%2;
        int h=high%2;
        int ans=(high-low)/2;
        if(l==0 && h==0) return ans;
        else if((l==0 && h!=0) || (l!=0 && h==0) ) return ans +1;
        else return ans+1;
    }
};