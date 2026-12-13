class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        queue<pair<int , int >>q;

        int m = isWater.size();
        int n = isWater[0].size();

        vector<vector<int>> height(m, vector<int>(n, -1));
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if (isWater[i][j] == 1){
                    height[i][j] = 0;
                    q.push({i , j});
                }
            }
        }
        while(!q.empty()){
                    auto curr = q.front();
                    q.pop();
                    int r = curr.first;
                    int c = curr.second;
                    int dx[] = {1, -1, 0, 0};
                    int dy[] = {0, 0, -1, 1};

                    for (int k = 0; k < 4; k++) {
                        int nr = r + dx[k];
                        int nc = c + dy[k];
                        if (nr >= 0 && nr < m && nc >= 0 && nc < n){
                            if (height[nr][nc] == -1){
                                height[nr][nc] = height[r][c] + 1;
                                q.push({nr, nc});
                            }
                        }
                    }
                }
        return height;
    }
};