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

        int diameter = 0;
        unordered_map<TreeNode*, int> depths;
        depths[nullptr] = 0;

        stack<TreeNode*> stk;
        TreeNode* curr = root;

        while (!stk.empty() || curr) {
            if (curr) {
                stk.push(curr);
                curr = curr->left;
            } else {
                TreeNode* peek = stk.top();
                if (!depths.count(peek->right)) {
                    curr = peek->right;
                } else {
                    stk.pop();
                    int lh = depths[peek->left], rh = depths[peek->right];
                    diameter = max(diameter, lh + rh);
                    depths[peek] = 1 + max(lh, rh);
                }
            }
        }
        return diameter;
    }
};
