class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n=nums.size(), sum=0, mod=1000000007;
        stack<int> st;
        vector<int>nse(n,n);
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()]>=nums[i]) st.pop();
            if(!st.empty()) nse[i]=st.top();
            st.push(i);
        }
        vector<int>psee(n,-1);
        stack<int> st2;
        for(int i=0; i<n; i++){
            while(!st2.empty() && nums[st2.top()]>nums[i]) st2.pop();
            if(!st2.empty()) psee[i]=st2.top();
            st2.push(i);
        }
        for(int i=0; i<n; i++){
            int left=i-psee[i], right=nse[i]-i;
            sum=(sum+(right*left*1ll*nums[i])%mod)%mod;
        }
        return sum;
    }
};