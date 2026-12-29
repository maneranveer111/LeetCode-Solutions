class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int ans = 0;

        for(int i = 0; i < 31; i++) {
            int curr = 0;
            for(int cd : candidates)
                curr += (cd >> i) & 1;
            
            ans = max(ans, curr);
        }
         
        return ans;
    }
};