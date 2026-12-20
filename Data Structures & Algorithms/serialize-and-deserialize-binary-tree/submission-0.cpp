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

    void traverse(TreeNode* root, string& str) {
        if(root==nullptr) {
            str+="#,";
            return;
        }

        str+=to_string(root->val)+",";
        traverse(root->left, str);
        traverse(root->right, str);
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string str="";
        traverse(root, str);
        return str;
    }

    // Decodes your encoded data to tree.
    TreeNode* build(stringstream& s) {
        string str;
        getline(s, str, ',');

        if(str=="#")
            return nullptr;
        TreeNode* root=new TreeNode(stoi(str));
        root->left=build(s);
        root->right=build(s);
        return root;
    }

    TreeNode* deserialize(string data) {
        stringstream s(data);
        return build(s);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));