class Solution {
public:
    int f(int indx, int prev_indx, int n, vector<int>& nums,
          vector<vector<int>>& dp) {
        if (indx == n)
            return 0;

        if (dp[indx][prev_indx + 1] != -1)
            return dp[indx][prev_indx + 1];

        int len = f(indx + 1, prev_indx, n, nums, dp);

        if (prev_indx == -1 || nums[indx] > nums[prev_indx]) {
            len = max(len, 1 + f(indx + 1, indx, n, nums, dp));
        }
        return dp[indx][prev_indx + 1] = len;
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        return f(0, -1, n, nums, dp);
    }
};