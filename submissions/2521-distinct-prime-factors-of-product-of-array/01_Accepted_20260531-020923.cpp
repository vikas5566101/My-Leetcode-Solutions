class Solution {
private:
    unordered_set<int> solve(int n, unordered_set<int>&st){
        for(int i=2; i<=sqrt(n); i++){
            if(n%i==0){
                st.insert(i);
                while(n%i==0){
                    n=n/i;
                }
            }
        }
        if(n!=1) st.insert(n);
        return st;
    }
public:
    int distinctPrimeFactors(vector<int>& nums) {
        unordered_set<int>st;
        int n=nums.size();
        for(int i=0; i<n; i++){
            solve(nums[i], st);
        }
        return st.size();
    }
};