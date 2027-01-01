class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        // i will find the transpose of the matrix
        for(int i=0; i<=n-2; i++){
            for(int j=i+1; j<=n-1; j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }

        // now, i will reverse the each row 
        for(int i=0; i<n; i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};