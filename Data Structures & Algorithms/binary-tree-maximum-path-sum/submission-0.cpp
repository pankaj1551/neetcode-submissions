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
    int fun(TreeNode* root, int& ans) {
        if(root==nullptr)
            return 0;
        
        int value=root->val;
        int lh=fun(root->left, ans);
        int rh=fun(root->right, ans);

        int contribution=value;
        if(lh>=0)
            contribution+=lh;
        if(rh>=0)
            contribution+=rh;

        ans=max(ans, contribution);
        return value+max(0, max(lh, rh));
    }

    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        fun(root, ans);
        return ans;
    }
};
