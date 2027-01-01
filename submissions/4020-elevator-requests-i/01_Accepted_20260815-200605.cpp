class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int start=0, ans=0;
        for(auto it: requests){
            ans+=abs(it-start);
            start=it;
        }
        return ans;
    }
};