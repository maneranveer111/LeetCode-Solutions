class Solution {
public:
    vector<vector<int>> grid;
    int m, n;
    vector<vector<vector<int>>> memo;

    int helper(int i, int j, int dir) {
        if(grid[i][j] == 0)
            return 0;
        int d = dir > 0;
        if(memo[i][j][d] != -1)
            return memo[i][j][d];
        
        int ni = i + dir;
        if(ni < 0 || ni >= m || j == 0 || j == n - 1)
            return memo[i][j][d] = 1;
        
        int lft = helper(ni, j - 1, dir);
        int mid = helper(ni, j, dir);
        int rht = helper(ni, j + 1, dir);

        return memo[i][j][d] = 1 + min({lft, mid, rht});
    }

    int countPyramids(vector<vector<int>>& grid) {
        this->grid = grid;    
        m = grid.size(), n = grid[0].size();
        memo.assign(m, vector<vector<int>>(n, vector<int>(2, -1)));

        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0)
                    continue;

                ans += helper(i, j, 1) - 1;
                ans += helper(i, j, -1) - 1;
            }
        }        

        return ans;
    }
};