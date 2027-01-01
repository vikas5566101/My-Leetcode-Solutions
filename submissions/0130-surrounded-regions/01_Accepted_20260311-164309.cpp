class Solution {
private: 
    void bfs(int r, int c, vector<vector<int>>& vis,vector<vector<char>>& board, int rows, int cols){
        queue<pair<int,int>>q;
        q.push({r,c});
        vis[r][c]=1;
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            int delrow[]={-1,0,1,0};
            int delcol[]={0,-1,0,1};
            for(int i=0; i<4; i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];
                if(nrow>-1 && nrow<rows && ncol>-1 && ncol<cols){
                    if(board[nrow][ncol]=='O' && !vis[nrow][ncol]){
                        q.push({nrow,ncol});
                        vis[nrow][ncol]=1;
                    }
                }
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int rows=board.size();
        int cols=board[0].size();
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        for(int i=0; i<rows; i++){
            if(board[i][0]=='O' && vis[i][0]==0){
                bfs(i,0,vis,board,rows,cols);
            }
            if(board[i][cols-1]=='O' && vis[i][cols-1]==0){
                bfs(i, cols-1,vis,board, rows, cols);
            }
        }

        for(int i=0; i<cols; i++){
            if(board[0][i]=='O' && vis[0][i]==0){
                bfs(0,i,vis,board,rows,cols);
            }
            if(board[rows-1][i]=='O' && vis[rows-1][i]==0){
                bfs(rows-1,i,vis,board,rows, cols);
            }
        }
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    board[i][j]='X';
                }
            }
        }
    }
};