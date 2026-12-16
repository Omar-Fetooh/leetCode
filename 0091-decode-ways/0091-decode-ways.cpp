class Solution {
public:
    int ways(int i, string& s, vector<int>& dp) {
        // base case
        if (i == s.size())
            return 1;

        if (dp[i] != -1)
            return dp[i];

        int ans = 0;

        // take one digit
        if (s[i] != '0') {
            ans += ways(i + 1, s, dp);
        }

        // take two digits
        if (i + 1 < s.size()) {
            int num = (s[i] - '0') * 10 + (s[i + 1] - '0');

            if (num >= 10 && num <= 26) {

                ans += ways(i + 2, s, dp);
            }
        }
        return dp[i] = ans;
    }

    int numDecodings(string s) {
        vector<int> dp(s.size(), -1);
        return ways(0, s,dp);
    }
};