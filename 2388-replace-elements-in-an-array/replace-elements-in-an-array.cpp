class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> storeIdx;   
        for(int i = 0; i < nums.size(); i++) {
            storeIdx[nums[i]] = i;
        }

        for(auto& op : operations) {
            int nm = op[0];
            int nx = op[1];

            int idx = storeIdx[nm];
            nums[idx] = nx;
            storeIdx.erase(nm);
            storeIdx[nx] = idx;
        }

        return nums;
    }
};