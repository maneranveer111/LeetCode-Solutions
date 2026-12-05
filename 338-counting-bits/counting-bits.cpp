class Solution {
public:
    int helper(int n) {
        int count = 0;
        while (n > 0) {
            n &= (n - 1);
            count++;
        }
        return count;
    }

    vector<int> countBits(int n) {
        vector<int> ans(n + 1);

        for(int i = 0; i <= n; i++) {
            ans[i] = helper(i);
        }

        return ans;
    }
};