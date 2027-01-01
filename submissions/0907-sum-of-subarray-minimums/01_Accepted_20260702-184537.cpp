class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n=nums.size(), sum=0, mod=1000000007;
        stack<pair<int,int>> st;
        vector<int>right(n,n);
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && st.top().first>=nums[i]) st.pop();
            if(!st.empty()) right[i]=st.top().second;
            st.push({nums[i],i});
        }
        for(int i=0; i<n; i++){
            int next=right[i];
            int last=i;
            while(next!=n){
                sum=(sum+(nums[last]*(next-last))%mod)%mod;
                last=next;
                next=right[next];
            }
            sum=(sum+(nums[last]*(next-last))%mod)%mod;
        }
        return sum;
    }
};