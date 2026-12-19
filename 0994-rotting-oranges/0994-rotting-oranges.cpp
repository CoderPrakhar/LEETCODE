class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // {{row, col}, time}
        queue<pair<pair<int, int>, int>> q;

        vector<vector<int>> vis(n, vector<int>(m, 0));

        // Initially rotten oranges ko queue mein push karo
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 2) {
                    q.push({{i, j}, 0});
                    vis[i][j] = 2;
                }
            }
        }

        int time = 0;

        int delRow[] = {1, 0, -1, 0};
        int delCol[] = {0, 1, 0, -1};

        while(!q.empty()) {

            int row = q.front().first.first;
            int col = q.front().first.second;
            int t = q.front().second;

            time = max(time, t);

            q.pop();

            for(int i = 0; i < 4; i++) {

                int newRow = row + delRow[i];
                int newCol = col + delCol[i];

                if(newRow >= 0 && newRow < n &&
                   newCol >= 0 && newCol < m &&
                   vis[newRow][newCol] != 2 &&
                   grid[newRow][newCol] == 1) {

                    q.push({{newRow, newCol}, t + 1});
                    vis[newRow][newCol] = 2;
                }
            }
        }

        // Check if any fresh orange remains
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 1 && vis[i][j] != 2) {
                    return -1;
                }
            }
        }

        return time;
    }
};