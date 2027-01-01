class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>ans;
        ans.push_back(1);
        long long el=1;
        for(int i=0; i<rowIndex; i++){
            el*=rowIndex-i;
            el/=i+1;
            ans.push_back(el);
        }
        return ans;
    }
};