class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        vector<long long> prefNums(nums.size() + 1), prefCost(cost.size() + 1);
        for (int i = 0; i < (int)nums.size(); ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }
        vector<long long> dp(nums.size() + 1, LLONG_MAX / 4);
        dp[0] = 0;
        for (int i = 1; i <= (int)nums.size(); ++i) {
            for (int j = 0; j < i; ++j) {
                dp[i] = min(dp[i], dp[j] + prefNums[i] * (prefCost[i] - prefCost[j]) + 1LL * k * (prefCost.back() - prefCost[j]));
            }
        }
        return dp.back();
    }
};