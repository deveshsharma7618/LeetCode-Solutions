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
    TreeNode* deleteNode(TreeNode* root, int value) {
        if (!root) {
            return nullptr;
        }

        if (value < root->val) {
            root->left = deleteNode(root->left, value);
        } else if (value > root->val) {
            root->right = deleteNode(root->right, value);
        } else {
            if (!root->left) {
                TreeNode* rightChild = root->right;
                delete root;
                return rightChild;
            }

            if (!root->right) {
                TreeNode* leftChild = root->left;
                delete root;
                return leftChild;
            }

            TreeNode* successor = root->right;
            while (successor->left) {
                successor = successor->left;
            }

            root->val = successor->val;
            root->right = deleteNode(root->right, successor->val);
        }

        return root;
    }
};