class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<array<int,2>> dp(n, {m, m});
        for (int j = 0; j < m; j++) {
            if (t[j] == s[0]) { dp[0][0] = j; break; }
        }
        dp[0][1] = 0;

        for (int i = 1; i < n; i++) {
            // State 1, Case A: use op on s[i] now
            int k = dp[i-1][0] + 1;
            dp[i][1] = k;

            // State 0: match s[i] normally
            for (; k < m; k++)
                if (t[k] == s[i]) break;
            dp[i][0] = k;

            // State 1, Case B: op already used
            k = dp[i-1][1] + 1;
            for (; k < m; k++)
                if (t[k] == s[i]) break;
            dp[i][1] = min(dp[i][1], k);
        }

        return (dp[n-1][0] < m || dp[n-1][1] < m);
    }
};