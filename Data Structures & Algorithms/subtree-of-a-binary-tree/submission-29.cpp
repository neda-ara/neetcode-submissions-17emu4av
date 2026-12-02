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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) {
            return true;
        }
        if (!root) {
            return false;
        }

        string root_serialized = serialize(root);
        string subroot_serialized = serialize(subRoot);
        string combined = subroot_serialized + '|' + root_serialized;

        vector<int> z_values = z_function_optimized(combined);
        int sub_len = subroot_serialized.length();

        for (int& z_val : z_values) {
            if (z_val == sub_len) {
                return true;
            }
        }

        return false;
    }

   private:
    string serialize(TreeNode* node) {
        string serialized;
        serialize(node, serialized);
        return serialized;
    }

    void serialize(TreeNode* node, string& serialized) {
        if (!node) {
            serialized += "#$";
            return;
        }
        serialized += to_string(node->val);
        serialized.push_back('#');
        serialize(node->left, serialized);
        serialize(node->right, serialized);
    }

    vector<int> z_function_optimized(string& s) {
        int n = s.length(), l = 0, r = 0;
        vector<int> z(n, 0);

        for (int i = 1; i < n; i++) {
            if (i <= r) {
                z[i] = min(z[i - l], r - i + 1);
            }
            while (i + z[i] < n && s[i + z[i]] == s[z[i]]) {
                z[i]++;
            }
            if (i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }

        return z;
    }
};
