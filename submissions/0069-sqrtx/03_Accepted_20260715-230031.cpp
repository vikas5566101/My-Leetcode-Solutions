class Solution {
public:
    int mySqrt(int x) {
        int low=1, high=x;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long a=1ll*mid*mid;
            if(a==x) return mid;
            else if(a<x) low=mid+1;
            else high=mid-1;
        }
        return high;
    }
};