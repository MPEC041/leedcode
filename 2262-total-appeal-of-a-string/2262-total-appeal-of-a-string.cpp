class Solution {
public:
    long long appealSum(string s) {
        long long answer = 0, endingHere = 0;
        vector<int> last(26, -1);

        for (int i = 0; i < (int)s.size(); ++i) {
            int c = s[i] - 'a';
            endingHere += i - last[c];
            last[c] = i;
            answer += endingHere;
        }
        return answer;
    }
};