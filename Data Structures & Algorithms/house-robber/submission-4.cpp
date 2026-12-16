class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n+1);
        dp[0] = 0;

        dp[1] = nums[0];
        if (n >= 2) dp[2] = nums[1];
        // dp[i] should be maximum possible money robbed till this house
        for (int i=2; i<n; ++i) {
            dp[i+1] = max(dp[i+1], dp[i - 1] + nums[i]);
            dp[i+1] = max(dp[i+1], dp[i - 2] + nums[i]);
        }
        return max(dp[n], dp[n-1]);
    }
};
