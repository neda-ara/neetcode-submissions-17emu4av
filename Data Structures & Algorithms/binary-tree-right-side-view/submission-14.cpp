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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> right_view_nodes;
        dfs(root, 0, right_view_nodes);
        return right_view_nodes;
    }

    void dfs(TreeNode* node, int depth, vector<int>& right_view_nodes) {
        if (!node) {
            return;
        }
        if (right_view_nodes.size() == depth) {
            right_view_nodes.push_back(node->val);
        }
        dfs(node->right, depth + 1, right_view_nodes);
        dfs(node->left, depth + 1, right_view_nodes);
    }
};
