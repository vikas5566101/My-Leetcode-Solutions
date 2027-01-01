class Solution {
public:
    bool isPowerOfThree(int n) {
        // largest possiblem integer inthe given range and in power of threee is 3 to power 19
        int largest=1162261467;
        return ((n>0) && (largest%n==0));
    }
};