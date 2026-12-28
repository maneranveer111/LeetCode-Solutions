class Solution {
public:
    bool hasAllCodes(string s, int k) {
        if ((int)s.size() < k) return false;
        unordered_set<string> store;

        for(int i = k; i <= s.size(); i++) {
            store.insert(s.substr(i - k, k));
        }

        return store.size() == pow(2, k);
    }
};