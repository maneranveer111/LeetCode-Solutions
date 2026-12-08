class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> preAvg(n);
        vector<int> sufAvg(n);

        long long curr = 0;
        for(int i = 0; i < n; i++) {
            curr += nums[i];
            preAvg[i] = (curr / (i + 1));
        }   

        curr = 0;
        for (int i = n - 1; i >= 0; i--) {
            int count = n - 1 - i; 
            sufAvg[i] = (count == 0) ? 0 : (curr / count);
            curr += nums[i];
        }

        int idx = -1, diff = INT_MAX;

        for(int i = 0; i < n; i++) {
            int tmp = abs(preAvg[i] - sufAvg[i]);
            if(tmp < diff) {
                idx = i;
                diff = tmp;
            }
        }

        return idx;
    }
};