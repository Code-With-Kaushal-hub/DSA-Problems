class Solution {
public:
    bool fun(vector<int>& nums, int sum1, int sum2, int i,
             vector<vector<int>>& dp) {

        if(i == nums.size()) {
            return sum1 == sum2;
        }

        if(dp[i][sum1] != -1) {
            return dp[i][sum1];
        }

        return dp[i][sum1] =
            fun(nums, sum1 + nums[i], sum2, i + 1, dp) ||
            fun(nums, sum1, sum2 + nums[i], i + 1, dp);
    }

    bool canPartition(vector<int>& nums) {
        int sum = 0;

        for(int x : nums) {
            sum += x;
        }

        if(sum % 2 != 0) return false;

        vector<vector<int>> dp(nums.size(), vector<int>(sum + 1, -1));

        return fun(nums, 0, 0, 0, dp);
    }
};