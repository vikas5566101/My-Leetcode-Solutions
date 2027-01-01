class Solution {
public:
    vector<int> row(int n){
        vector<int> ans;
        ans.push_back(1);
        int el=1;
        for(int i=0;i<n;i++){
            el*=n-i;
            el/=i+1;
            ans.push_back(el);
        }
        return ans;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res;
        for(int i=0; i<numRows;i++){
            res.push_back(row(i));
        }
        return res;
    }
};