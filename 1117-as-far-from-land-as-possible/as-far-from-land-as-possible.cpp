class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        queue<pair<int,int >> q;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, -1));

        int landCount = 0;
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if (grid[i][j] == 1) {
                    dist[i][j] = 0;
                     q.push({i, j});
                     landCount++;
                }
            }
        } 
        if (landCount == 0 || landCount == m * n){
             return -1;
        }
        int maxDistance = 0;
        while (!q.empty()) {
            auto curr = q.front();
            q.pop();
        int r = curr.first;
        int c = curr.second;
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int k = 0; k < 4; k++) {
            int nr = r + dx[k];
            int nc = c + dy[k];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
            grid[nr][nc] == 0 && dist[nr][nc] == -1) {
                dist[nr][nc] = dist[r][c] + 1;
                maxDistance = max(maxDistance, dist[nr][nc]);
                q.push({nr, nc});
            }
        }
        }
        return maxDistance;
    }
};