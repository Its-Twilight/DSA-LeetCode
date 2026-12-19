class Solution {
    bool wordSearch(vector<vector<char>>& board,const string& word,int start,int end,int i,int j){
       if(start==end){
        return true;
       }
       if (i < 0 || i >= board.size() || j < 0 || j >= board[0].size() || board[i][j] != word[start]) {
            return false;
        }
        char temp = board[i][j];
        board[i][j] = '#';

        bool ans = wordSearch(board, word, start + 1, end, i + 1, j) ||
                   wordSearch(board, word, start + 1, end, i - 1, j) ||
                   wordSearch(board, word, start + 1, end, i, j + 1) ||
                   wordSearch(board, word, start + 1, end, i, j - 1);

        board[i][j] = temp;
        return ans;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int end=(int)word.size();
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (wordSearch(board, word, 0, end, i, j)) {
                    return true;
                }
            }
        }
        return false;
    }
};