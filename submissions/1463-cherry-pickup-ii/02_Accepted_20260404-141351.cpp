class Solution {
// private:
//     int solve(int row, int j1, int j2, int c,vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
//         if(j1<0 || j2<0 || j1>=c || j2>=c) return -1;
//         if(row==grid.size()-1){
//             if(j1==j2) return  grid[row][j1];
//             else return grid[row][j1]+grid[row][j2];
//         }
//         if(dp[row][j1][j2]!=-1) return dp[row][j1][j2];
//         int maxi=0;
//         for(int i=-1; i<=1; i++){
//             for(int j=-1; j<=1; j++){
//                 if(j1==j2) maxi=max((solve(row+1,j1+i,j2+j,c,grid,dp)+grid[row][j1]),maxi);
//                 else maxi=max((solve(row+1,j1+i,j2+j,c,grid,dp)+grid[row][j1]+grid[row][j2]),maxi);
//             }
//         }
//         return dp[row][j1][j2]=maxi;
//     }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<vector<int>>>dp(r, vector<vector<int>>(c,vector<int>(c,0)));
        for(int i=0; i<c; i++){
            for(int j=0; j<c; j++){
                if(i==j){
                    dp[r-1][i][j]=grid[r-1][i];
                }else{
                    dp[r-1][i][j]=grid[r-1][i]+grid[r-1][j];
                }
            }
        }
        for(int row=r-2; row>=0; row--){
            for(int j1=0; j1<c; j1++){
                for(int j2=0; j2<c; j2++){
                    int maxi = -100000000;
                   for(int i=-1; i<=1; i++){
                        for(int j=-1; j<=1; j++){
                            int value=0;
                            if(j1==j2) value=grid[row][j1];
                            else value=grid[row][j1]+grid[row][j2];

                            if(row+1 < r&&j1+i>=0 && j1+i<c && j2+j>=0 && j2+j<c){
                                value+=dp[row+1][j1+i][j2+j];
                            }
                            maxi=max(maxi, value);
                        }
                    }
                    dp[row][j1][j2]=maxi; 
                }
            }
        }
        return dp[0][0][c-1];
    }
};