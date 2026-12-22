class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return nums[0];

        return max(solve(nums, 0, n-2),
                   solve(nums, 1, n-1));
    }

    int solve(vector<int>& nums, int l, int r) {
        int prev = 0, curr = 0;

        for (int i = l; i <= r; i++) {
            int take = nums[i] + prev;
            int notTake = curr;

            int temp = max(take, notTake);
            prev = curr;
            curr = temp;
        }

        return curr;
    }
};