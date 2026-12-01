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
    int maxPathSum(TreeNode* root) {
        int max_sum = INT_MIN;
        dfs(root, max_sum);
        return max_sum;
    }

    int dfs(TreeNode* root, int& max_sum) {
        if (!root) {
            return 0;
        }
        int leftMax = max(0, dfs(root->left, max_sum));
        int rightMax = max(0, dfs(root->right, max_sum));

        max_sum = max(max_sum, root->val + leftMax + rightMax);
        return root->val + max(leftMax, rightMax);
    }
};

/* You take max(left, right) in getMax because a path cannot fork (split in two directions) if it
 * wants to continue upward to a parent node. */
