class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, 1e7);
        dp[0] = 0;
        for (auto x : coins) {
            if (x <= amount) dp[x] = 1;
        }

        for (int i=1; i<=amount; ++i) {
            for (auto x : coins) {
                if (i >= x) dp[i] = min(dp[i], dp[i - x] + 1);
            }
        }
        if (dp[amount] >= 1e7) return -1;
        return dp[amount];
    }
};
