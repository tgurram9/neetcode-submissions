class Solution {
    public:
        void islandsAndTreasure(vector<vector<int>>& grid) {
            int m = grid.size();
            int n = grid[0].size();
    
            queue<pair<int, int>> q;
            vector<vector<bool>> visited(m, vector<bool>(n, false));
    
            for (int i=0; i<m; i++) {
                for (int j = 0; j<n; j++) {
                    if (grid[i][j] == 0) {
                        q.push({i, j});
                        visited[i][j] = true;
                    }
                }
            }
    
            vector<vector<int>> dirs = {{-1, 0}, {0, 1}, {0, -1}, {1, 0}};
            while (!q.empty()) {
                int size = q.size();
                while(size-- > 0) {
                    auto [i, j] = q.front();
                    q.pop();
                    for (const auto& dir : dirs) {
                        int newx = i + dir[0];
                        int newy = j + dir[1];

                        if (newx < 0 || newx >= m || newy < 0 || newy >= n || visited[newx][newy] || grid[newx][newy] == -1) {
                            continue;
                        }

                        grid[newx][newy] = min(grid[i][j] + 1, grid[newx][newy]);
                        q.push({newx, newy});
                        visited[newx][newy] = true;
                    }
                }
            }
        }
    };
    