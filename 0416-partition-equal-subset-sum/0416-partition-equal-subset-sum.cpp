
class Solution {
public:
    bool solve(int i, vector<int>& nums, int target,
               vector<vector<int>>& dp) {

        if (target == 0) return true;

        if (i == nums.size()) return false;

        if (dp[i][target] != -1)
            return dp[i][target];

        bool notPick = solve(i + 1, nums, target, dp);

        bool pick = false;
        if (nums[i] <= target) {
            pick = solve(i + 1, nums, target - nums[i], dp);
        }

        return dp[i][target] = pick || notPick;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;

        for (int x : nums) totalSum += x;

        if (totalSum % 2 != 0) return false;

        int target = totalSum / 2;

        vector<vector<int>> dp(n, vector<int>(target + 1, -1));

        return solve(0, nums, target, dp);
    }
};
