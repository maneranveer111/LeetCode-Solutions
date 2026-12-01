class Solution {
public:
    int n, k;
    vector<vector<int>> memo;
    const int MOD = 1e9 + 7;

    int helper(int i, int target) {
        if(i == n && target == 0)
            return 1;
        if(i >= n || target <= 0)
            return 0;

        if(memo[i][target] != -1)
            return memo[i][target];

        int ans = 0; 
        for(int j = 1; j <= k; j++) {
            ans = (ans + helper(i + 1, target - j)) % MOD;
        }

        return memo[i][target] = ans;
    }

    int numRollsToTarget(int n, int k, int target) {
        this->n = n;
        this->k = k;
        memo.assign(n + 1, vector<int>(target + 1, -1));

        return helper(0
        , target);
    }
};