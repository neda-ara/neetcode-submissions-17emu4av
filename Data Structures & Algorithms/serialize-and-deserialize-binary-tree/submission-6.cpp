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

class Codec {
   public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string> res;
        dfs_serialize(root, res);
        return join(res, ',');
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> vals = split(data, ',');
        int i = 0;
        return dfs_deserialize(vals, i);
    }

   private:
    void dfs_serialize(TreeNode* node, vector<string>& res) {
        if (!node) {
            res.push_back("N");
            return;
        }
        res.push_back(to_string(node->val));
        dfs_serialize(node->left, res);
        dfs_serialize(node->right, res);
    }

    TreeNode* dfs_deserialize(vector<string>& vals, int& i) {
        if (vals[i] == "N") {
            i++;
            return nullptr;
        }
        TreeNode* node = new TreeNode(stoi(vals[i]));
        i++;
        node->left = dfs_deserialize(vals, i);
        node->right = dfs_deserialize(vals, i);
        return node;
    }

    string join(const vector<string>& v, const char& delim) {
        ostringstream s;
        for (int i = 0; i < v.size(); i++) {
            if (i != 0) {
                s << delim;
            }
            s << v[i];
        }
        return s.str();
    }

    vector<string> split(const string& s, const char& delim) {
        vector<string> elems;
        stringstream ss(s);

        string item;
        while (getline(ss, item, delim)) {
            elems.push_back(item);
        }
        return elems;
    }
};
