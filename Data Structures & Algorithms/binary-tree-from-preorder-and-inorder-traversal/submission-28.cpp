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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* head = new TreeNode(0);
        TreeNode* curr = head;

        int preIdx = 0, inIdx = 0, n = preorder.size();

        while (preIdx < n && inIdx < n) {
            curr->right = new TreeNode(preorder[preIdx++], nullptr, curr->right);
            curr = curr->right;

            while (inIdx < n && curr->val != inorder[inIdx]) {
                curr->left = new TreeNode(preorder[preIdx++], nullptr, curr);
                curr = curr->left;
            }
            inIdx++;
            while (curr->right && inIdx < n && curr->right->val == inorder[inIdx]) {
                TreeNode* prev = curr->right;
                curr->right = nullptr;
                curr = prev;
                inIdx++;
            }
        }

        return head->right;
    }
};
