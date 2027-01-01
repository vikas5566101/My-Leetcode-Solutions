class Solution {
private: 
    void solve(int col,vector<int>& leftrow, vector<int>& upperdiag,vector<int>& lowerdiag,vector<vector<string>>& ans,vector<string> & board,int n){
        if(col==n){
            ans.push_back(board);
            return;
        }

        for(int row=0; row<n; row++){
            if(leftrow[row]==0 && upperdiag[n-1+col-row]==0 && lowerdiag[row+col]==0){
                leftrow[row]=1;
                upperdiag[n-1+col-row]=1;
                lowerdiag[row+col]=1;
                board[row][col]='Q';
                solve(col+1,leftrow,upperdiag,lowerdiag,ans,board,n);
                leftrow[row]=0;
                upperdiag[n-1+col-row]=0;
                lowerdiag[row+col]=0;
                board[row][col]='.';
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
       vector<vector<string>> ans;
       vector<string> board(n);
       string s(n,'.');
       for(int i=0; i<n; i++){
            board[i]=s;
       }

        vector<int>leftrow(n,0), upperdiag(2*n-1,0), lowerdiag(2*n-1,0);

        solve(0,leftrow,upperdiag,lowerdiag,ans,board,n);

        return ans;
    }
};