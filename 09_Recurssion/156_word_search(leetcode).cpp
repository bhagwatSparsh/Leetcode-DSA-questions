class Solution {
public:
    int m, n;
    vector<vector<int>> directions{{1,0}, {-1,0}, {0,1}, {0,-1}}; // specify directions for moving through the matrix
    
    bool find(vector<vector<char>> &board, int i, int j, int idx, string &word){
        // 3 base case conditions:
        if (idx==word.length()){
            return true; // we have iterated over all the characters of the word
        }
        if (i<0 || j<0 || i>=m || j>=n || board[i][j]=='*'){
            return false;
        }
        if (board[i][j]!=word[idx]){
            return false;
        }

        char temp=board[i][j];
        board[i][j]='*'; // for visited characters

        for (auto &dir : directions){
            int i_new=i+ dir[0]; // for x axis
            int j_new=j+dir[1]; // for y axis

            if (find(board,i_new, j_new, idx+1, word)){
                return true;
            }
        }
        board[i][j]=temp; //backtrack;
        return false;


    }
    
    
    bool exist(vector<vector<char>>& board, string word) {
        m=board.size();
        n=board[0].size();

        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if (board[i][j]==word[0] && find(board,i,j,0,word)){
                    return true;
                }
            }
        }
        return false;
        
    }
};