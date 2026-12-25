
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> st(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, ans = "";

        while (ss >> word) {
            string prefix = "";

            for (char c : word) {
                prefix += c;

                if (st.count(prefix)) {
                    word = prefix;
                    break;
                }
            }

            if (!ans.empty()) ans += " ";
            ans += word;
        }

        return ans;
    }
};
