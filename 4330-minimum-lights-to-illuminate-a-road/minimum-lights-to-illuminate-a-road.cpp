class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> covered(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int lft = max(0, i - lights[i]);
                int rht = min(n - 1, i + lights[i]);

                covered[lft]++;
                covered[rht + 1]--;
            }
        }

        for(int i = 1; i < n; i++) {
            covered[i] += covered[i - 1];
        }

        int ans = 0, i = 0;
        while(i < n) {
            if(covered[i] > 0)
                i++;
            else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};