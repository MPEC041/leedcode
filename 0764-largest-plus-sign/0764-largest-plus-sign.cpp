
class Solution {
public:
    int orderOfLargestPlusSign(int n, vector<vector<int>>& mines) {
        vector<vector<int>> grid(n, vector<int>(n, n));

        for (auto &m : mines) {
            grid[m[0]][m[1]] = 0;
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            int left = 0, right = 0;
            int up = 0, down = 0;

            for (int j = 0; j < n; j++) {
                left = grid[i][j] == 0 ? 0 : left + 1;
                grid[i][j] = min(grid[i][j], left);

                right = grid[i][n-1-j] == 0 ? 0 : right + 1;
                grid[i][n-1-j] = min(grid[i][n-1-j], right);

                up = grid[j][i] == 0 ? 0 : up + 1;
                grid[j][i] = min(grid[j][i], up);

                down = grid[n-1-j][i] == 0 ? 0 : down + 1;
                grid[n-1-j][i] = min(grid[n-1-j][i], down);
            }
        }

        for (auto &row : grid) {
            for (int x : row) {
                ans = max(ans, x);
            }
        }

        return ans;
    }
};
