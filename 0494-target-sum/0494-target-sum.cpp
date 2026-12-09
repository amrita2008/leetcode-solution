
class Solution {
public:
    int f(int ind, int target, vector<int>& nums) {
        if (ind == 0) {
            if (target == 0 && nums[0] == 0) return 2;
            if (target == 0 || target == nums[0]) return 1;
            return 0;
        }
        int nottake = f(ind - 1, target, nums);
        int take = 0;
        if (nums[ind] <= target) {
            take = f(ind - 1, target - nums[ind], nums);
        }
        return take + nottake;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > sum) return 0;
        if ((sum + target) % 2 != 0) return 0;
        int s1 = (sum + target) / 2;
        return f(nums.size() - 1, s1, nums);
    }
};
