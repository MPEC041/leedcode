class Solution {
public:
    int count = 0;

    void solve(int row, int n,
               vector<int>& col,
               vector<int>& diagonal1,
               vector<int>& diagonal2) {

        if(row == n) {
            count++;
            return;
        }

        for(int c = 0; c < n; c++) {

            int d1 = row - c + n - 1;
            int d2 = row + c;

            if(col[c] || diagonal1[d1] || diagonal2[d2])
                continue;

            col[c] = 1;
            diagonal1[d1] = 1;
            diagonal2[d2] = 1;

            solve(row + 1, n, col, diagonal1, diagonal2);

            // Backtracking
            col[c] = 0;
            diagonal1[d1] = 0;
            diagonal2[d2] = 0;
        }
    }

    int totalNQueens(int n) {

        vector<int> col(n, 0);
        vector<int> diagonal1(2*n - 1, 0);
        vector<int> diagonal2(2*n - 1, 0);

        solve(0, n, col, diagonal1, diagonal2);

        return count;
    }
};