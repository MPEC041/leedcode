
class Solution {
public:
    vector<string> removeComments(vector<string>& source) {

        vector<string> ans;
        string temp;
        bool block = false;

        for (string line : source) {

            int i = 0;

            while (i < line.size()) {

                if (!block && i + 1 < line.size() &&
                    line[i] == '/' && line[i + 1] == '/') {
                    break;
                }

                else if (!block && i + 1 < line.size() &&
                         line[i] == '/' && line[i + 1] == '*') {
                    block = true;
                    i += 2;
                }

                else if (block && i + 1 < line.size() &&
                         line[i] == '*' && line[i + 1] == '/') {
                    block = false;
                    i += 2;
                }

                else {
                    if (!block) {
                        temp += line[i];
                    }
                    i++;
                }
            }

            if (!block && !temp.empty()) {
                ans.push_back(temp);
                temp.clear();
            }
        }

        return ans;
    }
};
