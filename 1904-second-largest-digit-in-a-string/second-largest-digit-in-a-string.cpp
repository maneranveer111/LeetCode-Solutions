class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for(char ch : s) {
            int d = ch - '0';

            if(d >= 0 && d <= 9) {
                if(d > first) {
                    second = first;
                    first = d;
                }
                else if(d < first)
                    second = max(second, d);
            }

        }

        return second;
    }
};