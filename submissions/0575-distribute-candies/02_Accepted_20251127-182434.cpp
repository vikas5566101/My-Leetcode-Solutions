class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        int cnt=0;
        unordered_set<int>mpp;
        for(auto it:candyType) {
            if(cnt<n/2){
             if(mpp.find(it)==mpp.end()){
                mpp.insert(it);
                cnt++;
             }
            }   
        }    
        return cnt;

    }
};