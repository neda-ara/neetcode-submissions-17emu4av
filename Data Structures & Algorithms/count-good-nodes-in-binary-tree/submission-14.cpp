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
    int goodNodes(TreeNode* root) {
        int count = 0;
        return dfs(root, INT_MIN);
    }

    int dfs(TreeNode* node, int max_so_far) {
        if (!node) {
            return 0;
        }
        int count = node->val >= max_so_far ? 1 : 0;
        int new_max = max(node->val, max_so_far);

        count += dfs(node->left, new_max);
        count += dfs(node->right, new_max);
        return count;
    }
};
