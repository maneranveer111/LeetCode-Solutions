class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;
        ans += m * (1 << (n - 1));

        for(int j = 1; j < n; j++) {
            int ones = 0;
            for(int i = 0; i < m; i++) {
                if(grid[i][j] == grid[i][0])
                    ones++;
            }

            ones = max(ones, m - ones);
            ans += ones * (1 << (n - 1 - j));
        }

        return ans;
    }
};