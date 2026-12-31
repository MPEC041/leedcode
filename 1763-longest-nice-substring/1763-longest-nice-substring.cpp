
class Solution {
public:
    string longestNiceSubstring(string s) {
        int n = s.size();
        string ans = "";

        for (int i = 0; i < n; i++) {
            unordered_set<char> st;

            for (int j = i; j < n; j++) {
                st.insert(s[j]);

                bool nice = true;

                for (char c : st) {
                    if (st.count(tolower(c)) == 0 ||
                        st.count(toupper(c)) == 0) {
                        nice = false;
                        break;
                    }
                }

                if (nice && j - i + 1 > ans.size()) {
                    ans = s.substr(i, j - i + 1);
                }
            }
        }

        return ans;
    }
};
