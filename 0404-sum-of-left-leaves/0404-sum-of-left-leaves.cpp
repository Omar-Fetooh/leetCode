/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void preOrder(TreeNode* curr, int& sum){
        if(curr==NULL || (curr->right==NULL && curr->left ==NULL)){
            return;
        }
        if(curr->left!=NULL && curr->left->left==NULL&& curr->left->right==NULL){
            sum+= curr->left->val;
        }
        preOrder(curr->left, sum);
        preOrder(curr->right, sum);
    }
    int sumOfLeftLeaves(TreeNode* root) {
        int sum=0;
        preOrder(root,sum);
        return sum;
    }
};