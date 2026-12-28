class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> prefix(n + 1, 0);

        for(int i = 0; i < n; i++) {
            prefix[i + 1] = arr[i] ^ prefix[i];
        }

        vector<int> ans;
        for(auto que : queries) {
            int i = que[0];
            int j = que[1];

            ans.push_back(prefix[j + 1] ^ prefix[i]);
        }

        return ans;
    }
};