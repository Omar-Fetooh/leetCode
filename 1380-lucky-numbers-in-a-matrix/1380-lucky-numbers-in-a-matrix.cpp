class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int> mini_of_rows;
        vector<int> maxi_of_cols;
        int m = matrix.size(), n = matrix[0].size();
        for (int i = 0; i < m; i++) {
            int mini = matrix[i][0];
            for (int j = 0; j < n; j++) {
                mini = min(mini, matrix[i][j]);
            }
            mini_of_rows.push_back(mini);
        }
        for (int i = 0; i < n; i++) {
            int maxi = matrix[0][i];
            for (int j = 0; j < m; j++) {
                maxi = max(maxi, matrix[j][i]);
            }
            maxi_of_cols.push_back(maxi);
        }
        vector<int> ans;
        for (auto x : mini_of_rows) {
            for (auto y : maxi_of_cols) {
                if (x == y)
                    ans.push_back(x);
            }
        }
        return ans;
    }
};