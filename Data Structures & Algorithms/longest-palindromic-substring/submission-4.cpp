class Solution {
public:

    string longestPalindrome(string s) {

        int len = 0;
        int n = s.length();
        vector<vector<bool>> dp(n, vector<bool>(n, 0));
        for (int i=0; i<n; ++i) dp[i][i] = 1;

        int I = 0, J = 0;
        for (int i=n-1; i>=0; --i) {
            for (int j=i; j<n; ++j) {
                if (s[i] != s[j]) continue;
                if (i+1 > j - 1) {
                    dp[i][j] = 1;
                    if (len < j - i + 1) I = i, J = j, len = j - i + 1;
                }
                if (i+1 < n && j-1 >= 0 && dp[i+1][j-1]) {
                    dp[i][j] = 1;
                    if (len < j - i + 1) I = i, J = j, len = j - i + 1;
                }
            }
        }

        string t = "";
        for (int i=I; i<=J; ++i) t += s[i];
        return t; 
    }
};
