/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* curr, string& tempStr, vector<string>& ans) {
        string prevStr = tempStr;
        if (!tempStr.empty())
            tempStr += "->";
        tempStr += to_string(curr->val);
        if (!curr->left && !curr->right) {
            ans.push_back(tempStr);
        }
        if (curr->left) {
            dfs(curr->left, tempStr, ans);
        }
        if (curr->right) {
            dfs(curr->right, tempStr, ans);
        }
        tempStr = prevStr;
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        TreeNode* curr = root;
        string tempStr = "";
        dfs(curr, tempStr, ans);

        return ans;
    }
};