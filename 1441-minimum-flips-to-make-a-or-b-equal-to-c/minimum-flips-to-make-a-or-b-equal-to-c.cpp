class Solution {
public:
    int minFlips(int a, int b, int c) {
        int ans = 0;
        for (int i = 0; i < 32; i++) {
            int bita = (a >> i) & 1;
            int bitb = (b >> i) & 1;
            int bitc = (c >> i) & 1;

            if ((bita | bitb) == bitc) continue;

            if (bitc == 1) {
                ans += 1;
            } else {
                ans += bita + bitb;
            }
        }
        return ans;
    }
};
