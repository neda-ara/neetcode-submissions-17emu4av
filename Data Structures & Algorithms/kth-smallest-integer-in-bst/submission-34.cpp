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
    int kthSmallest(TreeNode* root, int k) {
        int kth = 0;
        dfs(root, kth, k);
        return kth;
    }

    void dfs(TreeNode* node, int& kth, int& k) {
        if (!node) {
            return;
        }
        dfs(node->left, kth, k);
        if (k == 0) {
            return;
        }

        k--;
        if(k == 0) {
            kth = node->val;
            return;
        }

        dfs(node->right, kth, k);
    }
};
