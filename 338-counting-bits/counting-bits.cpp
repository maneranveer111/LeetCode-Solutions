class Solution {
public:
    vector<int> dp;
    int helper(int n) {
        int count = 0;
        while (n > 0) {
            if(dp[n] != -1)
                return count + dp[n];

            n &= (n - 1);
            count++;
        }
        return dp[n] = count;
    }

    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        dp.assign(n + 1, -1);
        for(int i = 0; i <= n; i++) {
            ans[i] = helper(i);
        }

        return ans;
    }
};