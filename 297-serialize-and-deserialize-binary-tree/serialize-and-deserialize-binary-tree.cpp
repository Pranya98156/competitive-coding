/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    void build(TreeNode* root, string &s) {

        if(root == NULL) {
            s += "#,";
            return;
        }

        s += to_string(root->val) + ",";

        build(root->left, s);
        build(root->right, s);
    }

    string serialize(TreeNode* root) {
        string s = "";
        build(root, s);
        return s;
    }

    TreeNode* solve(stringstream &ss) {

        string val;
        getline(ss, val, ',');

        if(val == "#")
            return NULL;

        TreeNode* root = new TreeNode(stoi(val));

        root->left = solve(ss);
        root->right = solve(ss);

        return root;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return solve(ss);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));