class Solution {
public:
    int n;
    long long ans;
    vector<vector<int>> adj;
    vector<int> indeg;
    vector<long long> memo;
    vector<int> score;

    long long helper(int pos, int mask) {
        if(pos > n) {
            return 0;
        }

        if(memo[mask] != -1)
            return memo[mask];
        
        long long ans = 0;

        for(int i = 0; i < n; i++) {
            if((mask & (1 << i)) || indeg[i] != 0)
                continue;

            for(auto nxt : adj[i])
                indeg[nxt]--;
            
            ans = max(ans, 1LL * score[i] * pos + helper(pos + 1, mask | (1 << i))); 

            
            for(auto nxt : adj[i])
                indeg[nxt]++;
        }

        return memo[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this-> n = n;
        this->score = score;
        ans = 0;

        adj.assign(n, {});
        indeg.assign(n, 0);
        memo.assign(1 << n, -1);

        for(auto edg : edges) {
            adj[edg[0]].push_back(edg[1]);
            indeg[edg[1]]++;
        }

        return helper(1, 0);
    }
};