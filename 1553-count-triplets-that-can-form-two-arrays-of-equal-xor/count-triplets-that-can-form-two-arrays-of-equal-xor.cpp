class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        vector<int> preXor(n + 1, 0);
        preXor[0] = arr[0];
        for(int i = 1; i < n; i++) {
            preXor[i + 1] = preXor[i] ^ arr[i];
        }

        int ans = 0;
        for(int i = 0; i <= n; i++) {
            for(int j = i + 1; j <= n; j++) {
                if(preXor[i] == preXor[j])
                    ans += (j - i - 1);
            }
        }

        return ans;
    }
};