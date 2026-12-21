class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> seen;
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                if (board[i][j] == '.') continue;
                auto row = to_string(i) + "r" + to_string(board[i][j]);
                auto col = to_string(j) + "c" + to_string(board[i][j]);
                auto box = to_string(i/3) + to_string(j/3) + to_string(board[i][j]);
                if(seen.count(row) || seen.count(col) || seen.count(box)){
                    return false;
                }
                seen.insert(row);
                seen.insert(col);
                seen.insert(box);
            }
        }
        return true;
    }
};
