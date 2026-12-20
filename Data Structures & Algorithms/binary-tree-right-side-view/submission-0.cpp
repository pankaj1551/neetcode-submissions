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

    void fun(TreeNode* root, int& maxlevel, int level, vector<int>& ans) {
        if(root==nullptr) 
            return;
        
        if(maxlevel<level) {
            ans.push_back(root->val);
            maxlevel=level;
        }
        fun(root->right, maxlevel, level+1, ans);
        fun(root->left, maxlevel, level+1, ans);
    }

    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        int maxlevel=0;
        fun(root, maxlevel, 1, ans);
        return ans;
    }
};
