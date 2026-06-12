class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        set<string>sudoku;
        for(int i=0; i< board.size(); i++){
            for(int j=0; j<board[0].size(); j++){
                if(board[i][j]=='.') continue;
                string matrix = to_string(i/3 + 3 * (j/3));
                string val(1, board[i][j]);
                string row = to_string(i);
                string col = to_string(j);
                // cout<<to_string(board[i][j]);
                cout << val + " val" + row + "row " + col + " col" + matrix;
                if(sudoku.find( val + "row" + row)!= sudoku.end()) return false;
                else sudoku.insert(val + "row" + row);
                if(sudoku.find(val + "col" + col)!= sudoku.end()) return false;
                else sudoku.insert(val + "col" + col);
                if(sudoku.find(val + "matrix" + matrix)!= sudoku.end()) return false;
                sudoku.insert(val + "matrix" + matrix);
                
                
            }
        }
        return true;
    }
};
