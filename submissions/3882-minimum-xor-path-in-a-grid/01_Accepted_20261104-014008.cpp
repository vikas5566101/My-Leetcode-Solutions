class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        // dp[rows][cols][bitset];
        vector<vector<bitset<1024>>>dp(rows, vector<bitset<1024>>(cols));
        dp[0][0][grid[0][0]]=1;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(i==0 && j==0) continue;
                bitset<1024> p_up;
                bitset<1024> p_left;
                if(i>0) p_left=dp[i-1][j];
                if(j>0) p_up=dp[i][j-1];
                
                bitset<1024> combined=p_left | p_up;

                for(int k=0; k<1024; k++){
                    if(combined[k]){
                        int xr=grid[i][j]^k;
                        dp[i][j][xr]=1;
                    }
                }
            }
        }
        for(int i=0; i<1024; i++){
            if(dp[rows-1][cols-1][i]==1) return i;
        }
        return 0;
    }
};