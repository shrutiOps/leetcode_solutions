class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(3, -1));

        dp[0][0] = 1;
        dp[0][2] = 1;

        int ans = 1;
        for (int i = 1; i < n; i++) {
            dp[i][0] = (nums[i - 1] <= nums[i] ? dp[i - 1][0] + 1 : 1);
            dp[i][2] = dp[i - 1][0] + 1;
            dp[i][1] = 2;

            if (i > 1 && nums[i - 1] <= nums[i]) {
                dp[i][1] = max(dp[i][1], dp[i - 1][1] + 1);
            }
            if (i > 1 && nums[i - 2] <= nums[i]) {
                dp[i][1] = max(dp[i][1], dp[i - 2][0] + 2);
            }

            ans = max({dp[i][0], dp[i][1], dp[i][2], ans});
        }

        return ans;
        
    }
};