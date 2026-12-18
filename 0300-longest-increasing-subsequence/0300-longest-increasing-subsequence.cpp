class Solution {
public:
    int fun(vector<int>& nums, int pre, int i, vector<vector<int>>& dp) {
        if(i == nums.size()) {
            return 0;
        }

        if(dp[i][pre+1] != -1) {
            return dp[i][pre+1];
        }

        int pick = 0, not_pick = 0;

        // Pick
        if(pre == -1 || nums[pre] < nums[i]) {
            pick = 1 + fun(nums, i, i+1, dp);
        }

        // Not pick
        not_pick = fun(nums, pre, i+1, dp);

        return dp[i][pre+1] = max(pick, not_pick);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return fun(nums, -1, 0, dp);
    }
};