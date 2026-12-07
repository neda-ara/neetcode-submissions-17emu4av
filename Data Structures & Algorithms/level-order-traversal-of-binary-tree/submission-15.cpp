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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> traversed_nodes;

        stack<pair<TreeNode*, int>> stk;
        stk.push({root, 0});

        while (!stk.empty()) {
            auto [node, depth] = stk.top();
            stk.pop();

            if (node) {
                if (traversed_nodes.size() == depth) {
                    traversed_nodes.push_back({});
                }
                traversed_nodes[depth].push_back(node->val);
                stk.push({node->right, depth + 1});
                stk.push({node->left, depth + 1});
            }
        }

        return traversed_nodes;
    }

    void dfs(TreeNode* node, int depth, vector<vector<int>>& traversed_nodes) {
        if (!node) {
            return;
        }

        if (traversed_nodes.size() == depth) {
            traversed_nodes.push_back({});
        }
        traversed_nodes[depth].push_back(node->val);
        dfs(node->left, depth + 1, traversed_nodes);
        dfs(node->right, depth + 1, traversed_nodes);
    }
};
