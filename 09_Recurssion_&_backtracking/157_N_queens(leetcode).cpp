class Solution {
public:
    vector<vector<string>> res;
    int N;

    bool is_valid(vector<string> &board, int row, int col){

        // conditions of validity:
        // look upward:
        for (int i=row-1; i>=0;i--){
            if (board[i][col]=='Q'){
                return false;
            }
        }
        // left diagonaL;
        for (int i=row-1, j=col-1; i>=0 && j>=0 ; i--, j-- ){
            if (board[i][j]=='Q'){
                return false;
            }
        }
        // right diagonal:
        for (int i=row-1, j=col+1; i>=0 && j<N ; i--, j++ ){
            if (board[i][j]=='Q'){
                return false;
            }
        }

        return true;

    }

    void solve(vector<string> &board, int row){
        if (row>=N){
            res.push_back(board);
            return;
        }
        for (int col=0;col<N;col++){
            if (is_valid(board, row, col)){
                board[row][col]='Q'; // choose
                solve(board, row+1); // explore
                board[row][col]='.'; // backtrack
            }

        }
    }
    vector<vector<string>> solveNQueens(int n) {
        N=n;

        vector<string> board(n,string(n, '.')); // create matrix of .(string)
        solve(board, 0);// pass row=0 start
        return res;

        
    }
};
