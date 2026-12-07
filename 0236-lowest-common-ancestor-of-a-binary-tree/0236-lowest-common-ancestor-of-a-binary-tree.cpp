/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* n1, TreeNode* n2) {
        // bse cse
        if (root == NULL)
            return NULL;

        // comp
        if (root == n1 || root == n2)
            return root;
        TreeNode* left_s = lowestCommonAncestor(root->left, n1, n2);
        TreeNode* right_s = lowestCommonAncestor(root->right, n1, n2);

        // chekc
        if (left_s != NULL && right_s != NULL)
            return root;

        if (left_s != NULL)
            return left_s;

        return right_s;
    }
};