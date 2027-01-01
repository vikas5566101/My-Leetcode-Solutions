class Solution {
private:
    // int solve(int row, int col, vector<vector<int>>& matrix,int cols,vector<vector<int>>& dp){
    //     if(row==0) return matrix[row][col];
    //     if(dp[row][col]!=1e9) return dp[row][col];
    //     int left=1e9, right=1e9, top=1e9;
    //     if(row>0) {
    //         top=solve(row-1,col,matrix,cols,dp);
    //         if(col<cols-1)right=solve(row-1,col+1,matrix,cols,dp);
    //         if(col>0) left=solve(row-1,col-1,matrix,cols,dp);
    //     } 
    //     return dp[row][col]=min(top,min(left,right))+matrix[row][col];
    // }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        vector<int>prev(cols,0);
        for(int i=0; i<cols; i++) prev[i]=matrix[0][i];

        for(int i=1; i<rows; i++){
            vector<int>curr(cols,0);
            for(int j=0; j<cols; j++){
                int top=prev[j];
                int left=1e9, right=1e9;
                if(j>0) left=prev[j-1];
                if(j<cols-1) right=prev[j+1];
                curr[j]=min(top,min(left,right)) + matrix[i][j];
            }
            prev=curr;
        }
        int ans=1e9;
        for(int i=0; i<cols; i++){
            if(prev[i]<ans) ans=prev[i];
        }
        return ans;
    }
};