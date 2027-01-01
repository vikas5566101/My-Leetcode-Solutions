class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>nse(n,n);
        stack<int>st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty()&& nums[st.top()]>=nums[i]) st.pop();
            if(!st.empty()) nse[i]=st.top();
            st.push(i);
        }
        vector<int>nge(n,n);
        stack<int>st2;
        for(int i=n-1; i>=0; i--){
            while(!st2.empty()&& nums[st2.top()]<=nums[i]) st2.pop();
            if(!st2.empty()) nge[i]=st2.top();
            st2.push(i);
        }
        vector<int>psee(n,-1);
        stack<int>st3;
        for(int i=0; i<=n-1; i++){
            while(!st3.empty()&& nums[st3.top()]>nums[i]) st3.pop();
            if(!st3.empty()) psee[i]=st3.top();
            st3.push(i);
        }
        vector<int>pgee(n,-1);
        stack<int>st4;
        for(int i=0; i<=n-1; i++){
            while(!st4.empty()&& nums[st4.top()]<nums[i]) st4.pop();
            if(!st4.empty()) pgee[i]=st4.top();
            st4.push(i);
        }
        long long sum=0;
        for(int i=0; i<n; i++){
            int left1=i-psee[i], left2=i-pgee[i], right1=nse[i]-i, right2=nge[i]-i;
            long long left=right1*left1*1ll*nums[i];
            long long right=right2*left2*1ll*nums[i];
            sum+=(right-left);
        }
        return sum;
    }
};