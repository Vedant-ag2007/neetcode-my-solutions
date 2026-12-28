class Solution {
public:
    bool issafe(vector<vector<char>>& board, int row , int column , int dig){
        //horizontally check
        for(int i=0 ; i<9 ; i++){
            if(board[row][i]==dig){
                return false;
            }
        }
        //vertically
        for(int i=0 ; i<9 ; i++){
            if(board[i][column] == dig){
                return false;
            }
        }

        //grid
        int starting_row = (row/3)*3;
        int starting_col = (column/3)*3;  
        for(int i = starting_row ; i<=starting_row+2 ; i++){
            for(int j=starting_col ; j<=starting_col+2 ; j++){
                if(board[i][j]==dig){
                    return false;
                }
            }
        } 
        return true;
    }
    
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0 ; i<9 ; i++){
            for(int j=0 ; j<9 ; j++){
                if(board[i][j]=='.'){
                    continue;
                }
                char dig = board[i][j];
                board[i][j]='.';

                if(!issafe(board,i,j,dig)){
                    return false;
                }
                board[i][j]=dig;
            }
        }

        return true;
    }
};
