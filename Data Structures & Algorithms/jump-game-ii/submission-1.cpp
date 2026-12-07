class Solution {
public:
    int solve(vector<int>& nums, int idx, vector<int>& dp) {
        int n = nums.size();

        if (idx >= n - 1)
            return 0;

        if (dp[idx] != -1)
            return dp[idx];

        int mini = 1e9;

        for (int jump = 1; jump <= nums[idx]; jump++) {
            int next = solve(nums, idx + jump, dp);

            mini = min(mini, 1 + next);
        }

        return dp[idx] = mini;
    }

    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);

        return solve(nums, 0, dp);
    }
};