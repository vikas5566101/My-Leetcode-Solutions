class Solution {
// private:
//     int solve(vector<vector<int>>& triangle, int row, int col, int last,vector<vector<int>>& dp){
//         if(row==last) return triangle[row][col];
//         if(dp[row][col]!=-1) return dp[row][col];
//         int down=solve(triangle,row+1,col,last,dp);
//         int diag=solve(triangle,row+1,col+1,last,dp);
//         return dp[row][col]=min(down,diag)+triangle[row][col];
//     }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int height=triangle.size();
        vector<vector<int>>dp(height, vector<int>(height,0));
        for(int i=0; i<height; i++){
            dp[height-1][i]=triangle[height-1][i];
        }
        for(int i=height-2; i>=0; i--){
            for(int j=i; j>=0; j--){
                int diag=dp[i+1][j+1];
                int down=dp[i+1][j];
                dp[i][j]=min(diag,down)+triangle[i][j];
            }
        }
        return dp[0][0];
    }
};