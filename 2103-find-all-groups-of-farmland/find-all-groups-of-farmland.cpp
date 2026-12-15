class Solution {
public:
    vector<vector<int>> visited;
    int m, n;
    int r2, c2;

    void helper(int r, int c, vector<vector<int>>& land) {
        if(r >= m || c >= n)
            return;
        
        if(land[r][c] == 0 || visited[r][c] == 1)
            return;

        visited[r][c] = 1;
        r2 = max(r2, r);
        c2 = max(c2, c);

        helper(r, c + 1, land);
        helper(r + 1, c, land);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // this->land = land;
        m = land.size(), n = land[0].size();
        vector<vector<int>> ans;
        visited.assign(m, vector<int>(n, 0));

        for(int i = 0; i < land.size(); i++) {
            for(int j = 0; j < land[0].size(); j++) {
                if(land[i][j] == 0 || visited[i][j] == 1)
                    continue;
                r2 = -1, c2 = -1;
                helper(i, j, land);
                ans.push_back({i, j, r2, c2});
            }
        }

        return ans;
    }
};
