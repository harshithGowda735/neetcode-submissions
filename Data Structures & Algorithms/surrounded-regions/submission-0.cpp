
class Solution {
public:

    int m, n;

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    // DFS function
    void dfs(int r, int c, vector<vector<char>>& board) {

        board[r][c] = '#';

        // Explore 4 directions
        for(int i = 0; i < 4; i++) {

            int nr = r + dr[i];
            int nc = c + dc[i];

            // Boundary check
            if(nr < 0 || nc < 0 || nr >= m || nc >= n) {
                continue;
            }

            // Visit connected O
            if(board[nr][nc] == 'O') {
                dfs(nr, nc, board);
            }
        }
    }

    void solve(vector<vector<char>>& board) {

        m = board.size();
        n = board[0].size();

        // Check left and right boundaries
        for(int i = 0; i < m; i++) {

            if(board[i][0] == 'O') {
                dfs(i, 0, board);
            }

            if(board[i][n-1] == 'O') {
                dfs(i, n-1, board);
            }
        }

        // Check top and bottom boundaries
        for(int j = 0; j < n; j++) {

            if(board[0][j] == 'O') {
                dfs(0, j, board);
            }

            if(board[m-1][j] == 'O') {
                dfs(m-1, j, board);
            }
        }


        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(board[i][j] == 'O') {
                    board[i][j] = 'X';
                }

                else if(board[i][j] == '#') {
                    board[i][j] = 'O';
                }
            }
        }
    }
};
