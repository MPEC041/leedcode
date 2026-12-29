
class Solution {
public:
    int countWays(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int ans = 0;

        for (int i = 0; i <= n; i++) {
            bool left = (i == 0 || nums[i - 1] < i);
            bool right = (i == n || nums[i] > i);

            if (left && right)
                ans++;
        }

        return ans;
    }
};
