class Solution {
public:
    string decodeString(string s) {
        stack<int> repeats;
        stack<string> prefixes;
        string current;
        int number = 0;

        for (char c : s) {
            if (isdigit(c)) {
                number = number * 10 + (c - '0');
            } else if (c == '[') {
                repeats.push(number);
                prefixes.push(current);
                number = 0;
                current.clear();
            } else if (c == ']') {
                int times = repeats.top(); repeats.pop();
                string decoded = prefixes.top(); prefixes.pop();
                while (times--) decoded += current;
                current = decoded;
            } else {
                current += c;
            }
        }
        return current;
    }
};