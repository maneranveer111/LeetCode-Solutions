class Solution {
public:
    int m;
    vector<string> strs;
    vector<int> memo;

    int helper(int idx) {
        if(idx >= m)
            return 0;
        if(memo[idx] != -1)
            return memo[idx];

        memo[idx] = 1;
        
        for(int i = 0; i < idx; i++) {
            bool valid = true;
            for(int k = 0; k < strs.size(); k++) {
                if(strs[k][i] > strs[k][idx]) {
                    valid = false;
                    break;
                }
            }

            if(valid) {
                memo[idx] = max(memo[idx], 1 + helper(i));
            }
        }

        return memo[idx];
    }

    int minDeletionSize(vector<string>& strs) {
        m = strs[0].size();
        this->strs = strs;
        memo.assign(m, -1);
        
        int maxKeep = 0;
    
        for(int i = 0; i < m; i++) {
            maxKeep = max(maxKeep, helper(i));        
        }

        return m - maxKeep;
    }   

};

