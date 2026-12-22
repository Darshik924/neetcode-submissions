class Solution {
public:
    int numDecodings(string s) {
        int n = s.length();
        vector<int> dp(n+1, 0);
        dp[0] = 1;

        for (int i=0; i<n; ++i) {
            if (s[i] - '0' > 0) {
                dp[i+1] += dp[i];
            }

            if (i > 0 && s[i - 1] - '0' > 0) {
                if (s[i - 1] == '1') {
                    dp[i+1] += dp[i - 1];
                } else if (s[i - 1] == '2') {
                    if (s[i] - '0' < 7) {
                        dp[i+1] += dp[i - 1];
                    }
                }
            }
        }
        return dp[n];
    }
};
