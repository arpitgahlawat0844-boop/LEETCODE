class Solution {
public:

    int fn(string &s, int indx, vector<int> &dp,
           vector<vector<bool>> &pal) {

        if (indx == s.size())
            return 0;

        if (dp[indx] != -1)
            return dp[indx];

        int minpartn = INT_MAX;

        for (int i = indx; i < s.size(); i++) {

            if (pal[indx][i]) {

                int partn = 1 + fn(s, i + 1, dp, pal);

                minpartn = min(minpartn, partn);
            }
        }

        return dp[indx] = minpartn;
    }

    int minCut(string s) {

        int n = s.size();
        vector<vector<bool>> pal(n, vector<bool>(n, false));

        for (int i = n - 1; i >= 0; i--) {

            for (int j = i; j < n; j++) {

                if (s[i] == s[j] &&
                    (j - i <= 1 || pal[i + 1][j - 1])) {

                    pal[i][j] = true;
                }
            }
        }

        vector<int> dp(n, -1);
        return fn(s, 0, dp, pal) - 1;
    }
};