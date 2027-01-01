class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int rows=grid.size(), cols=grid[0].size(), count=0;
        vector<int>row(rows);
        vector<int>col(cols);
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==1){
                    row[i]++;
                    col[j]++;
                }
            }
        }

        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==1){
                    if(row[i]>1 || col[j]>1) count++;
                }
            }
        }

        return count;

    }
};