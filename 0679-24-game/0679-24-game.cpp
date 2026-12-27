
class Solution {
public:
    bool solve(vector<double>& a) {
        if (a.size() == 1)
            return abs(a[0] - 24.0) < 1e-6;

        for (int i = 0; i < a.size(); i++) {
            for (int j = i + 1; j < a.size(); j++) {
                vector<double> b;

                for (int k = 0; k < a.size(); k++)
                    if (k != i && k != j)
                        b.push_back(a[k]);

                double x = a[i], y = a[j];

                vector<double> v = {
                    x + y, x - y, y - x, x * y
                };

                if (abs(y) > 1e-6) v.push_back(x / y);
                if (abs(x) > 1e-6) v.push_back(y / x);

                for (double val : v) {
                    b.push_back(val);

                    if (solve(b)) return true;

                    b.pop_back();
                }
            }
        }
        return false;
    }

    bool judgePoint24(vector<int>& cards) {
        vector<double> a(cards.begin(), cards.end());
        return solve(a);
    }
};
