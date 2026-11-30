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
    int diameterOfBinaryTree(TreeNode* root) {
        if (!root) {
            return 0;
        }
        unordered_map<TreeNode*, pair<int, int>> mpp;
        mpp[nullptr] = {0, 0};

        stack<TreeNode*> stk;
        stk.push(root);

        while (!stk.empty()) {
            TreeNode* node = stk.top();
            if (node->left && !mpp.count(node->left)) {
                stk.push(node->left);
            } else if (node->right && !mpp.count(node->right)) {
                stk.push(node->right);
            } else {
                stk.pop();
                auto [lh, ld] = mpp[node->left];
                auto [rh, rd] = mpp[node->right];
                mpp[node] = {1 + max(lh, rh), max(lh + rh, max(ld, rd))};
            }
        }

        return mpp[root].second;
    }
};
