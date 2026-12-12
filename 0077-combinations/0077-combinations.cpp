class Solution {
public:
    void backtrack(int num, vector<int>& curr, vector<vector<int>>& ans, int k,
                   int n) {
        if (num > n)
            return;

        // not take
        backtrack(num + 1, curr, ans, k, n);

        // take
        curr.push_back(num);
        if (curr.size() == k)
            ans.push_back(curr);
        backtrack(num + 1, curr, ans, k, n);
        curr.pop_back();
    }

    vector<vector<int>> combine(int n, int k) {
        vector<int> curr;
        vector<vector<int>> ans;
        backtrack(1, curr, ans, k, n);
        return ans;
    }
};