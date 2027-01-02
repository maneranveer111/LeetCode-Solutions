class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        int ans = 0;
        
        sort(pairs.begin(), pairs.end(), [](auto &a, auto &b) {
            return  a[1] < b[1];  
        });

        for(int i = 0; i < pairs.size(); i++) {
            int curr = 1;
            int last = pairs[i][1];

            for(int j = i + 1; j < pairs.size(); j++) {
                if(pairs[j][0] <= last)
                    continue;
                
                last = pairs[j][1];
                curr++;
            }

            ans = max(curr, ans);
        }

        return ans;
    }
};