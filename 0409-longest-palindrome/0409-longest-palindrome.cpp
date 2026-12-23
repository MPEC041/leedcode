class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> count(128, 0);
        for (char c : s) ++count[c];

        int length = 0;
        bool hasOdd = false;
        for (int frequency : count) {
            length += (frequency / 2) * 2;
            if (frequency % 2) hasOdd = true;
        }
        return length + hasOdd;
    }
};