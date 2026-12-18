class Solution {
public:
    int fun(vector<int>& nums, int i, int j) {
        int n = j - i + 1;
        vector<int> dp(n, 0);

        dp[0] = nums[i];
        dp[1] = max(nums[i], nums[i+1]);

        for(int k = 2; k < n; k++) {
            dp[k] = max(nums[i+k] + dp[k-2], dp[k-1]);
        }

        return dp[n-1];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0], nums[1]);

        return max(fun(nums, 0, n-2), fun(nums, 1, n-1));
    }
};