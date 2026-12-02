class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int r = grid.size();
        int c = grid[0].size();

        int num_islands = 0;

        const vector<vector<int>>& cords = {{0,1}, {1, 0}, {-1,0}, {0, -1}};

        auto bfs = [this, r, c, &cords](vector<vector<char>>& grid, int i, int j) {
            queue<pair<int, int>> q;
            q.push({i, j});

            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();
                for (const auto& cord : cords) {
                    int nx = cord[0] + x;
                    int ny = cord[1] + y;

                    if (nx < r &&
                        nx >= 0 &&
                        ny >= 0 &&
                        ny < c &&
                        grid[nx][ny] == '1') {
                        q.push({nx, ny});
                        grid[nx][ny] = '-';
                    }
                }
            }
        };

        for (int i=0; i<r; i++) {
            for (int j=0; j<c; j++) {
                if (grid[i][j] == '1') {
                    bfs(grid, i, j);
                    num_islands++;
                }
            }
        }
        
        return num_islands;
    }
};
