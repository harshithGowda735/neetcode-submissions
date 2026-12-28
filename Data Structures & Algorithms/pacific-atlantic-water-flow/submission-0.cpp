
class Solution {
public:

    int m, n;

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    void dfs(int r, int c,
             vector<vector<int>>& heights,
             vector<vector<bool>>& vis) {

        vis[r][c] = true;

        for(int i = 0; i < 4; i++) {

            int nr = r + dr[i];
            int nc = c + dc[i];

            // Check boundaries
            if(nr < 0 || nc < 0 || nr >= m || nc >= n)
                continue;

            // Already visited
            if(vis[nr][nc])
                continue;

            // Reverse flow condition
            if(heights[nr][nc] >= heights[r][c]) {
                dfs(nr, nc, heights, vis);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(
        vector<vector<int>>& heights) {

        m = heights.size();
        n = heights[0].size();

        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        // Pacific
        for(int i = 0; i < m; i++) {
            dfs(i, 0, heights, pacific);
        }

        for(int j = 0; j < n; j++) {
            dfs(0, j, heights, pacific);
        }

        // Atlantic
        for(int i = 0; i < m; i++) {
            dfs(i, n - 1, heights, atlantic);
        }

        for(int j = 0; j < n; j++) {
            dfs(m - 1, j, heights, atlantic);
        }

        // Find common cells
        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(pacific[i][j] && atlantic[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};
