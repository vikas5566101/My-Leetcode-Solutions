class Solution {
private:
    bool solve(vector<vector<char>>& board){
        int n=board.size();
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='.'){
                    for(char k='1'; k<='9'; k++){
                        if(valid(k,board,n,i,j)){
                            board[i][j]=k;
                            if(solve(board)==true) return true;
                            else board[i][j]='.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    bool valid(char k, vector<vector<char>>&board,int n,int r,int c){
        for(int i=0; i<9; i++){
            if(board[i][c]==k) return false;
            if(board[r][i]==k) return false;
            if(board[3*(r/3)+i/3][3*(c/3)+i%3]==k) return false;
        }
        return true;
    }

public:
    void solveSudoku(vector<vector<char>>& board) {
        solve(board); 
    }
};