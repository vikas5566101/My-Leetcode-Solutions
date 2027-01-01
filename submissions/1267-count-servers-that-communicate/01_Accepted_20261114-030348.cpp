class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int count=0;
        int rows=grid.size(), cols=grid[0].size();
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