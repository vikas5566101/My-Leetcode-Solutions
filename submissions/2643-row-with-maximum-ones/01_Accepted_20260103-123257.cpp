class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int r=mat.size();
        int c=mat[0].size();
        int ones=0;
        vector<int> ans;
        ans.push_back(0);
        ans.push_back(0);
        for(int i=0; i<r; i++){
            int cnt=0;
            for(int j=0; j<c; j++){
                if(mat[i][j]==1) cnt++;
            }
            if(cnt>ones){
                ones=cnt;
                ans[0]=i;
                ans[1]=ones;
                if(ones==c) break;
            }
        }
        return ans;
    }
};