class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int rows=mat.size();
        int cols=mat[0].size();
        vector<int> arr1(rows, 0);
        vector<int> arr2(cols, 0);
        vector<pair<int, int>>rem;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(mat[i][j]==1){
                    arr1[i]+=1;
                    arr2[j]+=1;
                }
            }
        }
        int cnt=0;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(mat[i][j]==1){
                    if(arr1[i]==1 && arr2[j]==1) cnt++;
                }
            }
        }
        return cnt;
    }
};