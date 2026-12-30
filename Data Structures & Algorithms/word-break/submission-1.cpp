class Solution {
public:
    bool search(string s, vector<string> & w) {
        int n = w.size();

        for (int i=0; i<n; ++i) {
            if (s == w[i]) return 1;
        }
        return 0;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        if (s == "") return 1;

        int n = s.length();
        vector<bool> dp(n+1, 0);
        dp[n] = 1;

        int k = 20;
        string t = "";
        for (int i=n-1; i>=0; i--) {
            for (int j=i; j<=min(n - 1, i+k-1); j++) {
                t += s[j];

                if (search(t, wordDict)) {
                    dp[i] = dp[j+1];
                    if (dp[i]) break;
                }
            }
            t = "";
        }

        return dp[0];
    }
};
