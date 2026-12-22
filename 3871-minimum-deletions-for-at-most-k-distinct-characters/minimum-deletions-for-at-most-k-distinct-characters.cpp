class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int cnt = 0;

        for(char ch : s) {
            if(freq[ch - 'a'] == 0)
                cnt++;
            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end());
        int ans = 0;
        int need = cnt - k;

        for(int i = 0; i < 26; i++) {
            if(freq[i] == 0)
                continue;
            if(need <= 0)
                break;

            ans += freq[i];
            need--;    
        }

        return ans;
    }
};