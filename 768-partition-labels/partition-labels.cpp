class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]] = i;
        }

        int len = -1;
        int total = 0;

        for(int i = 0; i < s.size(); i++) {
            char ch = s[i];
            if(len == -1)
                len = mp[ch];

            len = max(len, mp[ch]);

            if(len == i) {
                len -= total;
                ans.push_back(len + 1);
                total += ans.back();
                len = -1;
            } 
        
        }

        return ans;
    }
};