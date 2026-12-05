class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(char ch : s) {
            if(st.empty())
                st.push(ch);
            else {
                int c = st.top() - 'a';
                int c2 = ch - 'a';

                if(abs(c - c2) == 1 || abs(c - c2) == 25) {
                    st.pop();
                    continue;
                }
                else
                    st.push(ch);
            }
        }

        string ans = "";
        while(!st.empty()) {
            char ch = st.top();
            st.pop();
            ans.push_back(ch);
        }

        // cout << 'z' - 'a' << endl;
        reverse(ans.begin(), ans.end());

        return ans;
    }
};