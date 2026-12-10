class Solution {
   public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.length(), n = s2.length();
        if (m + n != s3.length()) {
            return false;
        }
        if (m < n) {
            swap(s1, s2);
            swap(m, n);
        }

        vector<bool> dp(n + 1);
        dp[n] = true;

        for (int i = m; i >= 0; i--) {
            vector<bool> nextDp(n + 1);
            if (i == m) {
                nextDp[n] = true;
            }
            for (int j = n; j >= 0; j--) {
                if (i < m && s1[i] == s3[i + j] && dp[j]) {
                    nextDp[j] = true;
                }
                if (j < n && s2[j] == s3[i + j] && nextDp[j + 1]) {
                    nextDp[j] = true;
                }
            }
            swap(dp, nextDp);
        }
        return dp[0];
    }
};
