class Solution {
public:
    unordered_set<char> rows[9] {};
    unordered_set<char> cols[9] {};
    unordered_set<char> box[9] {};
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int r = 0; r < board.size(); r++){
            for(int c = 0; c < board[r].size(); c++){
                char &curr = board[r][c];
                if(curr == '.') continue;
                int boxPos = (r / 3) * 3 + (c / 3);
                if(rows[r].count(curr) || cols[c].count(curr) || box[boxPos].count(curr)){
                    return false;
                }
                rows[r].insert(curr);
                cols[c].insert(curr);
                box[boxPos].insert(curr);
            }
        }
        return true;
    }
};
