class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](auto &a, auto &b) {
            return  a[1] > b[1];  
        });

        int curr = truckSize, ans = 0;

        for(auto vec : boxTypes) {
            int n = vec[0];
            int q = vec[1];

            if(curr == 0)
                return ans;

            if(curr >= n) {
                ans += (q * n);
                curr -= n;
            }
            else {
                ans += (curr * q);
                curr = 0;
            }
        }

        return ans;
    }
};