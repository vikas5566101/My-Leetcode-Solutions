class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        int cnt=0;
        unordered_set<int>mpp;
        for(auto it:candyType) mpp.insert(it);
        for(auto it:mpp){
            if(cnt<n/2) cnt++;
        }
        return cnt;

    }
};