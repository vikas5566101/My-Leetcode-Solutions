class Solution {
private:
    int solve(int row, int col, vector<vector<int>>& matrix,int cols,vector<vector<int>>& dp){
        if(row==0) return matrix[row][col];
        if(dp[row][col]!=1e9) return dp[row][col];
        int left=1e9, right=1e9, top=1e9;
        if(row>0) {
            top=solve(row-1,col,matrix,cols,dp);
            if(col<cols-1)right=solve(row-1,col+1,matrix,cols,dp);
            if(col>0) left=solve(row-1,col-1,matrix,cols,dp);
        } 
        return dp[row][col]=min(top,min(left,right))+matrix[row][col];
    }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        vector<vector<int>>dp(rows,vector<int>(cols,1e9));
        int ans=1e9;
        for(int i=0; i<cols; i++){
            int res=solve(rows-1,i,matrix,cols,dp);
            if(res<ans) ans=res;
        }
        return ans;
    }
};