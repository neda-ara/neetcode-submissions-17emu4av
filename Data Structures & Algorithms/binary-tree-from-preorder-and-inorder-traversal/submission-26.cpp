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
    int preIdx = 0;
    int inIdx = 0;

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return dfs(preorder, inorder, INT_MAX);
    }

    TreeNode* dfs(vector<int>& preorder, vector<int>& inorder, int limit) {
        if (preIdx >= preorder.size()) {
            return nullptr;
        }

        if (inorder[inIdx] == limit) {
            inIdx++;
            return nullptr;
        }

        int root_val = preorder[preIdx++];
        TreeNode* root = new TreeNode(root_val);
        root->left = dfs(preorder, inorder, root_val);
        root->right = dfs(preorder, inorder, limit);
        return root;
    }
};
