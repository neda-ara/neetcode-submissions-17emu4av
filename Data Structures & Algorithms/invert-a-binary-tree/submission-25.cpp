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
    TreeNode* invertTree(TreeNode* root) {
        if (!root) {
            return nullptr;
        }

        stack<TreeNode*> store;
        store.push(root);

        while (!store.empty()) {
            TreeNode* node = store.top();
            store.pop();

            swap(node->left, node->right);
            if (node->left) {
                store.push(node->left);
            }
            if (node->right) {
                store.push(node->right);
            }
        }

        return root;
    }
};
