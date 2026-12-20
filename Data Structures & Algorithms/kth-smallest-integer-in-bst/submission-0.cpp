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
    bool inOrder(TreeNode* root, int k, int& count, int& ans) {
        if(root==nullptr)
            return false;

        if(inOrder(root->left, k, count, ans))
            return true;
        count++;
        if(k==count)
            ans=root->val;
        
        return inOrder(root->right, k, count, ans);
    }

    int kthSmallest(TreeNode* root, int k) {
        int count=0;
        int ans=0;
        inOrder(root, k, count, ans);
        return ans;
    }
};
