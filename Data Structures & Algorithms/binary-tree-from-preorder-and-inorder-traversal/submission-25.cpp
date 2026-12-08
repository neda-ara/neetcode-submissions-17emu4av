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
    unordered_map<int, int> inIdx;

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size();
        if(n == 0) {
            return nullptr;
        }

        for (int i = 0; i < n; i++) {
            inIdx[inorder[i]] = i;
        }

        return dfs(preorder, 0, n - 1);
    }

    TreeNode* dfs(vector<int>& preorder, int l, int r) {
        if (l > r) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(preorder[preIdx++]);
        int mid = inIdx[root->val];
        root->left = dfs(preorder, l, mid - 1);
        root->right = dfs(preorder, mid + 1, r);
        return root;
    }
};
