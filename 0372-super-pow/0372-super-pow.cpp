
class Solution {
public:
    int superPow(int a, vector<int>& b) {
        int mod = 1337;

        int result = 1;
        a %= mod;

        for (int digit : b) {
            result = powMod(result, 10, mod);
            result = (result * powMod(a, digit, mod)) % mod;
        }

        return result;
    }

    int powMod(int a, int b, int mod) {
        int result = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                result = (result * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return result;
    }
};
