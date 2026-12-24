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
    void preOrder(TreeNode* curr, vector<int>& v) {
        if (curr == NULL)
            return;
        if (curr->left == NULL && curr->right == NULL)
            v.push_back(curr->val);

        preOrder(curr->left, v);
        preOrder(curr->right, v);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> v1;
        vector<int> v2;

        preOrder(root1, v1);
        preOrder(root2, v2);

        return v1 == v2;
        // if (v1.size() != v2.size())
        //     return false;

        // for (size_t i = 0; i < v1.size(); i++) {
        //     if (v1[i] != v2[i])
        //         return false;
        // }
        // return true;
    }
};