class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int count=0;
        int rows=grid.size(), cols=grid[0].size();
        // brute force solution 
        // just traverse through the grid 
        // if the cell value is 1 -> check the corresponding row  and col -> in case you find another 1 then just increment the count value by 1 
        // its tc will be in order row*col*(row+col) that is in cubic polynomial
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(grid[i][j]==1){
                    int flag=0;
                    for(int k=0; k<rows; k++){
                        if(grid[k][j]==1 && k!=i){
                            flag=1;
                            count++;
                            break;
                        }
                    }
                    if(flag==0){
                        for(int k=0; k<cols; k++){
                            if(grid[i][k]==1 && k!=j){
                                flag=1; 
                                count++;
                                break;
                            }
                        }
                    }
                }
            }
        }
        return count;
    }
};