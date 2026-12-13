
class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>& grid,
             stack<pair<int,int>>& st) {

        if (r < 0 || c < 0 ||
            r >= grid.size() || c >= grid[0].size() ||
            grid[r][c] != 1) {
            return;
        }

        grid[r][c] = 2;
        st.push({r, c});

        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int nr = r + dx[k];
            int nc = c + dy[k];

            dfs(nr, nc, grid, st);
        }
    }

    int shortestBridge(vector<vector<int>>& grid) {

        stack<pair<int,int>> st;
        queue<pair<int,int>> q;

        int m = grid.size();
        int n = grid[0].size();

        bool found = false;

        for (int i = 0; i < m && !found; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1) {

                    dfs(i, j, grid, st);
                    while (!st.empty()) {
                        q.push(st.top());
                        st.pop();
                    }

                    found = true;
                    break;
                }
            }
        }
        int steps = 0;

        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        while (!q.empty()) {

            int size = q.size();

            while (size--) {

                auto [r, c] = q.front();
                q.pop();

                for (int k = 0; k < 4; k++) {

                    int nr = r + dx[k];
                    int nc = c + dy[k];

                    if (nr < 0 || nc < 0 ||
                        nr >= m || nc >= n) {
                        continue;
                    }
                    if (grid[nr][nc] == 1) {
                        return steps;
                    }
                    if (grid[nr][nc] == 0) {
                        grid[nr][nc] = 2;
                        q.push({nr, nc});
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};
