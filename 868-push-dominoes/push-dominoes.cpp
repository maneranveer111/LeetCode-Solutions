class Solution {
public:
    string pushDominoes(string dominoes) {
        string s = "L" + dominoes + "R";
        int i = 0;

        for(int j = 1; j < s.size(); j++) {
            if(s[j] == '.')
                continue;
            
            if(s[i] == s[j]) {
                for(int k = i + 1; k < j; k++)
                    s[k] = s[i];
            }
            else if(s[i] == 'R' && s[j] == 'L') {
                int lft = i + 1;
                int rht = j - 1;

                while(lft < rht) {
                    s[lft++] = 'R';
                    s[rht--] = 'L';
                }
            }  

            i = j;
        }   

        return s.substr(1, dominoes.length());
    }
};