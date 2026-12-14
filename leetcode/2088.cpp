class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), cnt = 0;
        vector<vector<int>> mx = grid;
        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j]) {
                    mx[i][j] = min(mx[i - 1][j - 1], min(mx[i - 1][j], mx[i - 1][j + 1])) + 1;
                    cnt += mx[i][j] - 1;
                }
            }
        }
        mx = grid;
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j]) {
                    mx[i][j] = min(mx[i + 1][j - 1], min(mx[i + 1][j], mx[i + 1][j + 1])) + 1;
                    cnt += mx[i][j] - 1;
                }
            }
        }
        return cnt;
    }
};