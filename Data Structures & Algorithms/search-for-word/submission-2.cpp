class Solution {
public:
    bool search(vector<vector<char>>& board, vector<vector<int>>& visited, string& word, int word_position, int i, int j){
        if(word_position >= word.length())
            return true;
        bool ans = false; // search if letter exists in adjacent positions
        if(i > 0)
            if(board[i-1][j] == word[word_position] and visited[i-1][j] != 1)
            {
                visited[i-1][j] = 1;
                ans |= search(board, visited, word, word_position + 1, i - 1, j);
                if(ans == false)
                    visited[i-1][j] = 0;
            }
        if((i + 1) < board.size())
            if(board[i+1][j] == word[word_position] and visited[i+1][j] != 1)
            {
                visited[i+1][j] = 1;
                ans |= search(board, visited, word, word_position + 1, i + 1, j);
                if(ans == false)
                    visited[i+1][j] = 0;
            }
        if(j > 0)
            if(board[i][j-1] == word[word_position] and visited[i][j-1] != 1)
            {
                visited[i][j - 1] = 1;
                ans |= search(board, visited, word, word_position + 1, i, j - 1);
                if(ans == false)
                    visited[i][j-1] = 0;
            }
        if((j + 1) < board[0].size())
            if(board[i][j+1] == word[word_position] and visited[i][j+1] != 1)
            {
                visited[i][j+1] = 1;
                ans |= search(board, visited, word, word_position + 1, i, j + 1);
                if(ans == false)
                    visited[i][j+1] = 0;
            }
        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        bool ans = false;
        vector<vector<int>> visited(board.size(), vector<int>(board[0].size(), 0));
        for(int i = 0; i < board.size(); ++i){
            for(int j = 0; j < board[0].size(); ++j){
                if(board[i][j] == word[0]){            
                    visited[i][j] = 1; // recurse on subsequent letters from the found position on board
                    ans |= search(board, visited, word, 1, i, j);
                    if (ans == false){ // reset visited
                        for(auto& vec:visited)
                            fill(vec.begin(), vec.end(), 0);
                    }
                    else
                        return ans;
                }
            }
        }
        return ans;
    }
};
