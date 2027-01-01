class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int>mpp (candyType.begin(), candyType.end());
        return min(mpp.size(), candyType.size()/2);
    }
};