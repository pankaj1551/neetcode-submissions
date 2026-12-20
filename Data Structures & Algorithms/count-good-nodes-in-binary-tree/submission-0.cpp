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
    void fun(TreeNode* root, int& ans, int greatestParent) {
        if(root==nullptr)
            return;
        
        if(greatestParent<=root->val) {
            ans++;
        }
        greatestParent=max(greatestParent, root->val);
        fun(root->left, ans, greatestParent);
        fun(root->right, ans, greatestParent);
    }

    int goodNodes(TreeNode* root) {
        int ans=0; 
        int greatestParent=root->val;
        fun(root, ans, greatestParent);
        return ans;
    }
};
