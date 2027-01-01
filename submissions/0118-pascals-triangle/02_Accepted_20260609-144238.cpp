class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int r=0; r<numRows; r++){
            vector<int> arr;
            arr.push_back(1);
            int el=1;
            for(int i=0; i<r; i++){
                el*=r-i;
                el/=i+1;
                arr.push_back(el);
            }
            ans.push_back(arr);
        }
        return ans;
    }
};